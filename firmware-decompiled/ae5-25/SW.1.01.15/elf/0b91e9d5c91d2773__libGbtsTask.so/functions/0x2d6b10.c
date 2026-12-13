// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattConnectIndSend 的调用。
// 名称：CsrBtGattConnFsmConnectFail
// 地址：0x2d6b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmConnectFail(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtGattConnFsmConnectFail");
  }
  iVar2 = *param_1;
  CsrBtGattConnectIndSend
            (0x800b,*(undefined4 *)(param_2 + 0x24),(short)param_1[1],
             *(undefined2 *)((int)param_1 + 6),*(undefined4 *)(param_2 + 0x20),
             (*(ushort *)(param_2 + 0x18) & 0x18) == 0,param_2 + 0xc,*(undefined2 *)(param_2 + 0x28)
             ,0);
  CsrCmnListElementRemove(iVar2 + 0x40,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
