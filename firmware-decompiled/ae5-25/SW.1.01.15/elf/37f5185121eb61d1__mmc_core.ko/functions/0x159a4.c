// 功能：将调用转交给 __mmc_switch，不传入参数。
// 名称：mmc_switch
// 地址：0x159a4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_switch(void)

{
  __mmc_switch();
  return;
}
