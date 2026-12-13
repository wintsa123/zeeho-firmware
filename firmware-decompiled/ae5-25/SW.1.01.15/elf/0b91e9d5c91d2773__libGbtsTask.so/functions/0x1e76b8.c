// 功能：按字段序列化 CsrBtCmDmL2caModeSettingsReq 消息。
// 名称：CsrBtCmDmL2caModeSettingsReqSer
// 地址：0x1e76b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmL2caModeSettingsReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrMemCpySer(param_1,param_2,param_3 + 4,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x1d));
  if (*(int *)(param_3 + 4) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 4),(uint)*(byte *)(param_3 + 6) << 3);
  }
  if (*(int *)(param_3 + 8) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 8),(uint)*(byte *)(param_3 + 10) << 3);
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc),(uint)*(byte *)(param_3 + 0xe) * 6);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
