// 功能：按字段序列化 CsrBtBslServiceSearchResultInd 消息。
// 名称：CsrBtBslServiceSearchResultIndSer
// 地址：0x1d2ff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslServiceSearchResultIndSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 9));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x13));
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint16Ser(param_1,param_2,param_3[0x10]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x15,100);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x47));
  CsrUint16Ser(param_1,param_2,param_3[0x48]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x49));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x4a));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x4c));
  CsrMemCpySer(param_1,param_2,param_3 + 0x4e,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x50));
  CsrMemCpySer(param_1,param_2,param_3 + 0x52,4);
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  if (*(int *)(param_3 + 0x12) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x12),(uint)(ushort)param_3[0x10] * 6);
  }
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x4e));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x52));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
