// 功能：将调用转交给 rtw_udelay_os，不传入参数。
// 名称：ODM_delay_us
// 地址：0xcd97a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ODM_delay_us(void)

{
  rtw_udelay_os();
  return;
}
