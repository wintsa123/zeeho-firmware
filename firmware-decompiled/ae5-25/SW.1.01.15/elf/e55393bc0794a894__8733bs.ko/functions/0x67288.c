// 功能：将调用转交给 vfree，不传入参数。
// 名称：_rtw_vmfree
// 地址：0x67288
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_vmfree(void)

{
  vfree();
  return;
}
