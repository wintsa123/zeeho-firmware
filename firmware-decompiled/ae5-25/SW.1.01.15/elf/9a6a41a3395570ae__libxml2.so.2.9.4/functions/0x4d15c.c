// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlNodeIsText
// 地址：0x4d15c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlNodeIsText(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 4) == 3;
  }
  return bVar1;
}
