// 功能：功能未能确认；函数体调用了 FUN_000c0ea0。
// 名称：xmlSaveTree
// 地址：0xc1890
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveTree(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  FUN_000c0ea0();
  return 0;
}
