// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlListSearch
// 地址：0x4ff20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListSearch(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0004fd8c();
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}
