// 功能：将调用转交给 FUN_41b51b4a。
// 名称：FUN_41b51bc8
// 地址：0x41b51bc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51bc8(uint *param_1)

{
  FUN_41b51b4a(param_1,0,*param_1 & ~((int)*param_1 >> 0x1f));
  return;
}
