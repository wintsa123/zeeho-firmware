// 功能：按字段序列化 CsrBtCmDmBnepModeSettingsReq 消息。
// 名称：CsrBtCmDmBnepModeSettingsReqSer
// 地址：0x1e81a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmBnepModeSettingsReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x19));
  if (*(int *)(param_3 + 2) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 2),(uint)*(byte *)(param_3 + 4) << 3);
  }
  if (*(int *)(param_3 + 6) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 6),(uint)*(byte *)(param_3 + 8) << 3);
  }
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),(uint)*(byte *)(param_3 + 0xc) * 6);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
