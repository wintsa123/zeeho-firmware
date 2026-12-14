// 功能：实现 CsrBtGattConnFsmConnectOk：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattResetConnTimer、CsrBtGattConnectIndSend，使用字符串 "CsrBtGattConnFsmConnectOk"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmConnectOk
// 地址：0x2d6cbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmConnectOk(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = *param_1;
  bVar1 = (*(ushort *)(param_2 + 0x18) & 0x18) == 0;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtGattConnFsmConnectOk");
  }
  if (bVar1) {
    uVar5 = 0;
  }
  else {
    if (((*(ushort *)(param_2 + 0x18) & 0x1f) >> 2) - 2 < 2) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    CsrBtGattResetConnTimer(param_2);
  }
  CsrBtGattConnectIndSend
            (0x800b,*(undefined4 *)(param_2 + 0x24),0,0x2e,*(undefined4 *)(param_2 + 0x20),bVar1,
             param_2 + 0xc,*(undefined2 *)(param_2 + 0x28),uVar5);
  if (*(short *)(param_2 + 0x30) != 0) {
    CsrBtGattParamConnChangeIndSendHandler(iVar4,param_2);
  }
  if ((((*(int *)(param_2 + 0x4c) == 0) && (*(char *)(param_2 + 0x50) == '\0')) &&
      (iVar3 = CsrCmnListSearch(iVar4 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 0x24), iVar3 != 0)
      ) && (*(int *)(iVar3 + 0x44) << 0x1a < 0)) {
    CsrBtGattReadByUuidPrivateHandler(iVar4,0x2a05,*(undefined4 *)(param_2 + 0x20));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
