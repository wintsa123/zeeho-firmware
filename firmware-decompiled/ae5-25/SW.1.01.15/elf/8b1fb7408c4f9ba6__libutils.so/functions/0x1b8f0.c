// 功能：功能未能确认；可见对 android::initialize_string8、android::initialize_string16 的调用。
// 名称：entry
// 地址：0x1b8f0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::initialize_string8();
  android::initialize_string16();
  __aeabi_atexit(0x334a1,android::LibUtilsFirstStatics::~LibUtilsFirstStatics,&DAT_00033494);
  return;
}
