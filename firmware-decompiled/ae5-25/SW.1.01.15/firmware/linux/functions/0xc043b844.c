// 功能：调试显示 PM QoS 请求：遍历各 QoS 类的 plist，输出请求数量、数值与 Active/Default 标记，并显示聚合约束值和是否有请求。
// 名称：pm_qos_dbg_show_requests
// 地址：0xc043b844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_dbg_show_requests(int param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte in_Q;
  int iVar10;

  puVar3 = *(undefined4 **)(param_1 + 0x48);
  if ((puVar3 == (undefined4 *)0x0) || ((undefined4 *)0xfffff000 < puVar3)) {
    printk(&DAT_c074eb9c,"pm_qos_dbg_show_requests");
  }
  else {
    piVar7 = (int *)*puVar3;
    if (piVar7 != (int *)0x0) {
      if (piVar7 < (int *)0xfffff001) {
        iVar10 = (uint)(byte)(((int)(piVar7 + 0x400) < 0) << 4 | (piVar7 == (int *)0xfffff000) << 3
                              | ((int *)0xffffefff < piVar7) << 2 | SCARRY4((int)piVar7,0x1000) << 1
                             | in_Q) << 0x1b;
        disableIRQinterrupts();
        if (piVar7 == (int *)*piVar7) {
          seq_puts(param_1,"Empty!\n");
        }
        else {
          iVar8 = 0;
          if (piVar7[5] - 1U < 3) {
            pcVar4 = *(char **)(&UNK_c06d067c + (piVar7[5] - 1U) * 4);
          }
          else {
            pcVar4 = "Unknown";
          }
          piVar5 = (int *)*piVar7;
          if (piVar7 == piVar5) {
            iVar9 = 0;
          }
          else {
            iVar9 = 0;
            do {
              iVar9 = iVar9 + 1;
              if (piVar5[-3] == piVar7[3]) {
                pcVar2 = "Default";
              }
              else {
                iVar8 = iVar8 + 1;
                pcVar2 = "Active";
              }
              seq_printf(param_1,"%d: %d: %s\n",iVar9,piVar5[-3],pcVar2);
              piVar5 = (int *)*piVar5;
            } while (piVar7 != piVar5);
          }
          if (piVar7 == (int *)*piVar7) {
            iVar6 = piVar7[4];
          }
          else {
            iVar6 = piVar7[5];
            if (iVar6 == 2) {
              iVar6 = *(int *)(*piVar7 + -0xc);
            }
            else if (iVar6 == 3) {
              iVar6 = 0;
              for (piVar5 = (int *)*piVar7; piVar7 != piVar5; piVar5 = (int *)*piVar5) {
                iVar6 = iVar6 + piVar5[-3];
              }
            }
            else {
              if (iVar6 != 1) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc043b902);
                (*pcVar1)();
              }
              iVar6 = *(int *)(piVar7[1] + -0xc);
            }
          }
          seq_printf(param_1,"Type=%s, Value=%d, Requests: active=%d / total=%d\n",pcVar4,iVar6,
                     iVar8,iVar9,iVar10);
        }
        return 0;
      }
    }
    printk(&DAT_c074eb7c,"pm_qos_dbg_show_requests");
  }
  return 0xffffffea;
}
