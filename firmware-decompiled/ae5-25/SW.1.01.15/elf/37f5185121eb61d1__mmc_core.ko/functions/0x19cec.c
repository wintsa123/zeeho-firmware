// 功能：将调用转交给 single_open。
// 名称：mmc_ios_open
// 地址：0x19cec
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_ios_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  single_open(param_2,mmc_ios_show,*(undefined4 *)(param_1 + 0x120),param_4,param_4);
  return;
}
