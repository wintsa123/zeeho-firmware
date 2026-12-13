// 功能：功能未能确认；可见对 access 的调用。
// 名称：__android_log_dev_available
// 地址：0x421a14c4
// 组件：liblog.so
// 反编译器：Ghidra 12.2

bool __android_log_dev_available(void)

{
  int iVar1;

  if (DAT_421b4114 == 0) {
    iVar1 = access("/dev/log_main",2);
    if (iVar1 == 0) {
      DAT_421b4114 = 2;
    }
    else {
      DAT_421b4114 = 1;
    }
  }
  return DAT_421b4114 == 2;
}
