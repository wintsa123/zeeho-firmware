// 功能：功能未能确认；可见对 __assert_fail、fopen64 的调用。
// 名称：FUN_0001b358
// 地址：0x1b358
// 组件：device_server
// 反编译器：Ghidra 12.2

size_t FUN_0001b358(char *param_1,void *param_2)

{
  FILE *__stream;
  size_t sVar1;
  void *pvVar2;

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file","UsbManagerImpl.cpp",0x356,
                  "size_t usb::getValueString(const char*, char*, size_t)");
  }
  pvVar2 = param_2;
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = fread(param_2,1,0x11,__stream);
    if (sVar1 == 0) {
      __android_log_print(5,"UsbManagerImpl","fread %zu from file(%s) failed",0x11,param_1,pvVar2);
    }
    fclose(__stream);
  }
  return sVar1;
}
