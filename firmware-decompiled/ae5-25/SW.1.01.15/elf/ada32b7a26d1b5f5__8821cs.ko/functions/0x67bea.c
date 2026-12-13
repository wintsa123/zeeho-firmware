// 功能：将调用转交给 vmalloc，不传入参数。
// 名称：_rtw_vmalloc
// 地址：0x67bea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_vmalloc(void)

{
  vmalloc();
  return;
}
