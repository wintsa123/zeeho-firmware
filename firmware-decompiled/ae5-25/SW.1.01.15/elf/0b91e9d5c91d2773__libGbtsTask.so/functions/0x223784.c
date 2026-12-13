// 功能：按字段序列化 CsrBtHidhConnectAcceptReq 消息。
// 名称：CsrBtHidhConnectAcceptReqSer
// 地址：0x223784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectAcceptReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x14));
  CsrMemCpySer(param_1,param_2,param_3 + 0x16,4);
  CsrUint16Ser(param_1,param_2,param_3[0x18]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x1a,4);
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),(uint)*(byte *)(param_3 + 0xc) * 0x18);
  }
  if (*(int *)(param_3 + 0xe) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),(uint)*(byte *)(param_3 + 0x10) * 0x18);
  }
  if (*(int *)(param_3 + 0x12) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x12),(uint)*(byte *)(param_3 + 0x14) << 4);
  }
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x16));
  if (*(int *)(param_3 + 0x1a) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x1a),param_3[0x18]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
