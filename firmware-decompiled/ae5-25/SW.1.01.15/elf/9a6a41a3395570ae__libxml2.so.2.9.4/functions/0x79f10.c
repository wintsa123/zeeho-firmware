// 功能：功能未能确认；可见对 send、__xmlIOErr 的调用。
// 名称：xmlNanoFTPQuit
// 地址：0x79f10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNanoFTPQuit(int param_1)

{
  ssize_t sVar1;
  int __fd;
  undefined4 local_d8;
  undefined2 local_d4;
  undefined1 local_d2;

  if (param_1 == 0) {
    __fd = -1;
  }
  else {
    __fd = *(int *)(param_1 + 0x9c);
    if (__fd != -1) {
      local_d8 = 0x54495551;
      local_d4 = 0xa0d;
      local_d2 = 0;
      sVar1 = send(__fd,&local_d8,6,0);
      if (sVar1 < 0) {
        __xmlIOErr(9,0,"send failed");
        return sVar1;
      }
      __fd = 0;
    }
  }
  return __fd;
}
