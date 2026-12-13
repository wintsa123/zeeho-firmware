// 功能：按字段序列化 CsrBtCmConnectReq 消息。
// 名称：CsrBtCmConnectReqSer
// 地址：0x1d8644
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtCmConnectReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 7));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0xf));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x11));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 9));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x13));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x15));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xb));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x17));
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrUint16Ser(param_1,param_2,param_3[0x11]);
  CsrUint16Ser(param_1,param_2,param_3[0x12]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x13));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x27));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x14));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
