// 功能：功能未能确认；可见函数指针操作。
// 名称：directfb_devmem
// 地址：0x10e98
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void processEntry directfb_devmem(void)

{
  (*(code *)&LAB_00010d84)(&dfb_core_systems,10,"devmem",&PTR_LAB_000110d8_1_000230b0);
  return;
}
