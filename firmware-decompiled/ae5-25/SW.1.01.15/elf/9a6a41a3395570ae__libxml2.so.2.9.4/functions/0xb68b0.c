// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlDictSize
// 地址：0xb68b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlDictSize(int param_1)

{
  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return *(int *)(param_1 + 0xc);
  }
  return *(int *)(param_1 + 0xc) + *(int *)(*(int *)(param_1 + 0x14) + 0xc);
}
