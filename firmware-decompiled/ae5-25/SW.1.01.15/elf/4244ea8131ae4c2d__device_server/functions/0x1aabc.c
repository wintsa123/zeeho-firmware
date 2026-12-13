// 功能：功能未能确认；可见对 fopen64、strlen 的调用。
// 名称：FUN_0001aabc
// 地址：0x1aabc
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_0001aabc(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  FILE *__s;
  size_t __n;
  size_t sVar2;
  uint __line;
  bool bVar3;
  char *pcVar4;

  if (param_1 == (char *)0x0) {
    __line = 0x33c;
    pcVar1 = "file";
  }
  else {
    if (param_2 != (char *)0x0) {
      if (param_3 == 0) {
        pcVar1 = "r+";
      }
      else {
        pcVar1 = "w+";
      }
      pcVar4 = param_2;
      __s = fopen64(param_1,pcVar1);
      if (__s == (FILE *)0x0) {
        bVar3 = false;
      }
      else {
        __n = strlen(param_2);
        sVar2 = fwrite(param_2,1,__n,__s);
        bVar3 = __n == sVar2;
        if (!bVar3) {
          __android_log_print(5,"UsbManagerImpl","write data(%s) to file(%s) failed",param_2,param_1
                              ,pcVar4,param_3);
        }
        fclose(__s);
      }
      return bVar3;
    }
    __line = 0x33d;
    pcVar1 = "value";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"UsbManagerImpl.cpp",__line,
                "bool usb::setValueString(const char*, const char*, bool)");
}
