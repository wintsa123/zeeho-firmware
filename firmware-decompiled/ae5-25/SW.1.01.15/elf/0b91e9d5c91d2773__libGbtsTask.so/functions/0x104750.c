// 功能：实现 hidd_data_send_nolock：设置、写入或发送数据；调用 CsrPmemAlloc、memset、memcpy、CsrSchedMessagePut、ap_is_log_enable，使用字符串 "%s hidd is not connected"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hidd_data_send_nolock
// 地址：0x104750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_data_send_nolock(undefined4 param_1,void *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  size_t __n;

  iVar2 = __stack_chk_guard;
  if (DAT_0047a838 != (char *)0x0) {
    cVar1 = *DAT_0047a838;
    DAT_0047a838[0x340] = '\x01';
    if (cVar1 == '\x03') {
      __n = param_3 + 1;
      __s = (void *)CsrPmemAlloc(__n);
      memset(__s,0,__n);
      memcpy((void *)((int)__s + 1),param_2,param_3);
      puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      iVar3 = __stack_chk_guard;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      *(undefined1 *)(puVar4 + 4) = 0;
      *(undefined1 *)((int)puVar4 + 9) = 0;
      *(undefined1 *)(puVar4 + 5) = 0;
      *(undefined1 *)((int)puVar4 + 0xb) = 0;
      puVar4[2] = (short)__n;
      *puVar4 = 3;
      *(void **)(puVar4 + 4) = __s;
      if (iVar2 == iVar3) {
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120);
        return;
      }
      goto LAB_00104838;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s hidd is not connected","hidd_data_send_nolock");
        return;
      }
      goto LAB_00104838;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00104838:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
