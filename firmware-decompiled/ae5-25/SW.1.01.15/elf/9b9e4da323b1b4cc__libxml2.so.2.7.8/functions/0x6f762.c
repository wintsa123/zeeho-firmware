// 功能：实现 xmlStrlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrlen
// 地址：0x6f762
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlStrlen(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  for (iVar1 = 0; *(char *)(param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
  }
  return;
}
