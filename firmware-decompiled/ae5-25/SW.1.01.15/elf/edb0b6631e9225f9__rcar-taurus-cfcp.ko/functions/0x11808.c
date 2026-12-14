// 功能：实现 cfcp_wait_ack_clean_frame：清理、释放相关资源或注销对象；调用 get_fields_length、mutex_lock、printk、strncmp、kfree，使用字符串 "cfcp_wait_ack_clean_frame"，根据条件分支处理，包含循环遍历。
// 名称：cfcp_wait_ack_clean_frame
// 地址：0x11808
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_wait_ack_clean_frame(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;

  uVar1 = get_fields_length(0,1);
  iVar5 = param_1 + 0x8a0;
  uVar2 = get_fields_length(2,3);
  piVar8 = *(int **)(param_1 + 0x8ac);
  mutex_lock(iVar5);
  if (piVar8 == (int *)*piVar8) {
    if (g_queue_log_status != 0) {
      printk(&_LC4,"cfcp_wait_ack_clean_frame",0x48);
    }
  }
  else {
    piVar4 = (int *)*piVar8;
    if (piVar8 != piVar4) {
      piVar6 = (int *)*piVar4;
      do {
        piVar7 = piVar4 + -0x101;
        if (piVar7 != (int *)0x0) {
          if (g_queue_log_status != 0) {
            printk(&_LC5,"cfcp_wait_ack_clean_frame",0x4f);
          }
          iVar3 = strncmp((char *)((uVar1 & 0xff) + 4 + (int)piVar7),
                          (char *)(param_2 + (uVar1 & 0xff)),uVar2 & 0xff);
          if (iVar3 == 0) {
            if (g_queue_log_status != 0) {
              printk(&_LC6,"cfcp_wait_ack_clean_frame",0x53);
            }
            piVar8 = (int *)piVar4[1];
            iVar3 = *piVar4;
            *(int **)(iVar3 + 4) = piVar8;
            *piVar8 = iVar3;
            *piVar4 = 0x100;
            piVar4[1] = 0x200;
            kfree(piVar7);
            mutex_unlock(iVar5);
            return;
          }
        }
        bVar9 = piVar8 != piVar6;
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar9);
    }
  }
  mutex_unlock(iVar5);
  return;
}
