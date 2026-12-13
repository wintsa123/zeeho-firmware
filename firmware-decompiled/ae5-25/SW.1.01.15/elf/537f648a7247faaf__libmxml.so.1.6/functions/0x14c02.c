// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：mxmlRetain
// 地址：0x14c02
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlRetain(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar1;
  return iVar1;
}
