// 功能：将调用转交给 kfree，不传入参数。
// 名称：_rtw_mfree
// 地址：0x67c66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_mfree(void)

{
  kfree();
  return;
}
