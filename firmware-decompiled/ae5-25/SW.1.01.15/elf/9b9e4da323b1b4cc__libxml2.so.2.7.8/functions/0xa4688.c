// 功能：功能未能确认；函数体调用了 FUN_000a3dc8。
// 名称：xmlSaveTree
// 地址：0xa4688
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveTree(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000a3dc8();
    uVar1 = 0;
  }
  return uVar1;
}
