// 功能：将调用转交给 mod_timer。
// 名称：odm_set_timer
// 地址：0xcd992
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_set_timer(undefined4 param_1,undefined4 param_2,int param_3)

{
  mod_timer(param_2,jiffies + (uint)(param_3 * 100) / 1000,param_3 * 0x6666666c);
  return;
}
