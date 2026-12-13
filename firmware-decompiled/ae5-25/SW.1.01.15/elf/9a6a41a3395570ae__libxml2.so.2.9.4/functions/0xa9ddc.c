// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderDepth
// 地址：0xa9ddc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderDepth(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    return *(int *)(param_1 + 0x48);
  }
  if ((*(uint *)(*(int *)(param_1 + 0x44) + 4) & 0xffffffef) == 2) {
    iVar1 = *(int *)(param_1 + 0x48) + 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x48) + 2;
  }
  return iVar1;
}
