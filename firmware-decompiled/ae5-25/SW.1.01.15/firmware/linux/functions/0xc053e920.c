// 功能：将调用转交给 iounmap。
// 名称：devm_ioremap_release
// 地址：0xc053e920
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_ioremap_release(undefined4 param_1,undefined4 *param_2)

{
  iounmap(*param_2);
  return;
}
