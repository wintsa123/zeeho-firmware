// 功能：按字段序列化 CsrBtCmExtSyncConnectInd 消息。
// 名称：CsrBtCmExtSyncConnectIndSer
// 地址：0x1eda8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtCmExtSyncConnectIndSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x11));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 9));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x13));
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  CsrUint16Ser(param_1,param_2,param_3[0x12]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x13));
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  CsrUint16Ser(param_1,param_2,param_3[0x15]);
  CsrUint16Ser(param_1,param_2,param_3[0x16]);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
