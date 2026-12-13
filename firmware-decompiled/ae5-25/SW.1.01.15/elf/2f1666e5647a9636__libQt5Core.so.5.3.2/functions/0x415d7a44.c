// 功能：功能未能确认；可见调用方 QXmlStreamWriter::writeEndElement。
// 名称：FUN_415d7a44
// 地址：0x415d7a44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d7a44(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = iVar1 + -1;
  *(int *)(param_1 + 0x20) = iVar2;
  iVar1 = iVar1 * 0x38 + *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x30);
  iVar1 = *(int *)(iVar1 + 0x34);
  *(byte *)(param_1 + 0x18) = (byte)((uint)iVar2 >> 0x1f);
  *(int *)(param_1 + 4) = iVar1 + -1;
  return;
}
