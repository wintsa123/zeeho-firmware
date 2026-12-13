// 功能：将调用转交给 __release_region。
// 名称：devm_region_release
// 地址：0xc0421fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_region_release(undefined4 param_1,undefined4 *param_2)

{
  __release_region(*param_2,param_2[1],param_2[2]);
  return;
}
