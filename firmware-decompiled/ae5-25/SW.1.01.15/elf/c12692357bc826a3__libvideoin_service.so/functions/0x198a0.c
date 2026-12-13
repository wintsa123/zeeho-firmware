// 功能：功能未能确认；可见将 0 写入 DAT_0003121c 的操作。
// 名称：_INIT_3
// 地址：0x198a0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  DAT_0003121c = 0;
  (*(code *)&LAB_000194a8)(&DAT_0003121c,android::sp<videoin::VideoIn>::~sp,&DAT_00031208);
  return;
}
