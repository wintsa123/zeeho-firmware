// 功能：实现 xmlTextReaderPreserve：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderPreserve
// 地址：0x90a22
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextReaderPreserve(int param_1)

{
  int iVar1;

  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 0x44), iVar1 == 0 &&
      (iVar1 = *(int *)(param_1 + 0x40), iVar1 == 0)))) {
    return;
  }
  if ((*(int *)(iVar1 + 4) != 9) && (*(int *)(iVar1 + 4) != 0xe)) {
    *(ushort *)(iVar1 + 0x3a) = *(ushort *)(iVar1 + 0x3a) | 6;
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  for (iVar1 = *(int *)(iVar1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    if (*(int *)(iVar1 + 4) == 1) {
      *(ushort *)(iVar1 + 0x3a) = *(ushort *)(iVar1 + 0x3a) | 2;
    }
  }
  return;
}
