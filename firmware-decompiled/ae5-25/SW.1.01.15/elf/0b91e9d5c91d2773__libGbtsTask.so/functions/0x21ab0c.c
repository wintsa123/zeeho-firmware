// 功能：按字段序列化 CsrBtGattDbAccessWriteInd 消息。
// 名称：CsrBtGattDbAccessWriteIndSer
// 地址：0x21ab0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAccessWriteIndSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = __stack_chk_guard;
  uVar4 = 0;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrUint32Ser(param_1,param_2,param_3[8]);
  CsrBtConverterSerialiseBtTypedAddr(param_1,param_2,param_3 + 10);
  CsrUint16Ser(param_1,param_2,param_3[0x10]);
  if (param_3[0x10] != 0) {
    do {
      iVar2 = uVar4 * 0xc;
      uVar4 = uVar4 + 1 & 0xffff;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + iVar2));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + iVar2 + 2));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + iVar2 + 4));
      CsrMemCpySer(param_1,param_2,*(undefined4 *)(iVar2 + *(int *)(param_3 + 0x12) + 8),
                   *(undefined2 *)(iVar2 + *(int *)(param_3 + 0x12) + 4));
    } while (uVar4 < (ushort)param_3[0x10]);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
