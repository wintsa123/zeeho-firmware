// 功能：按字段序列化 CsrAmAudioPathConnectReq 消息。
// 名称：CsrAmAudioPathConnectReqSer
// 地址：0x29be14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathConnectReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint16Ser(param_1,param_2,param_3[3]);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 5));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xb));
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x12));
  CsrMemCpySer(param_1,param_2,param_3 + 0x14,4);
  CsrUint16Ser(param_1,param_2,param_3[0x16]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x17));
  if (*(int *)(param_3 + 6) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 6),(uint)*(byte *)(param_3 + 5) << 2);
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc),(uint)*(byte *)(param_3 + 0xb) << 2);
  }
  if (*(undefined2 **)(param_3 + 0x10) != (undefined2 *)0x0) {
    CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + 0x10));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x10) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x10) + 4));
  }
  if (*(int *)(param_3 + 0x14) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x14),(uint)*(byte *)(param_3 + 0x12) * 0xc);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
