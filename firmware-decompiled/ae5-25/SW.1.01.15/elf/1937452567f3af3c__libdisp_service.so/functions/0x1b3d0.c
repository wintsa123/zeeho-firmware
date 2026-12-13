// 功能：功能未能确认；可见将 0 写入 DAT_00035270 的操作。
// 名称：_INIT_2
// 地址：0x1b3d0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  DAT_00035270 = 0;
  (*(code *)&LAB_0001af24)(&DAT_00035270,android::sp<dispctrl::DispControl>::~sp,&DAT_00035264);
  return;
}
