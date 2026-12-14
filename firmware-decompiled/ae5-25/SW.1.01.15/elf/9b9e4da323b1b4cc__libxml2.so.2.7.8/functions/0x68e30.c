// 功能：实现 xmlNanoFTPQuit：处理相关业务逻辑；调用 strcpy、strlen、send、__xmlIOErr，使用字符串 "QUIT\r "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNanoFTPQuit
// 地址：0x68e30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

ssize_t xmlNanoFTPQuit(int param_1)

{
  size_t __n;
  ssize_t __fd;
  char acStack_d8 [204];

  if (param_1 == 0) {
    __fd = -1;
  }
  else {
    __fd = *(int *)(param_1 + 0x9c);
    if (__fd != -1) {
      strcpy(acStack_d8,"QUIT\r\n");
      __n = strlen(acStack_d8);
      __fd = send(__fd,acStack_d8,__n,0);
      if (__fd < 0) {
        __xmlIOErr(9,0,"send failed");
      }
      else {
        __fd = 0;
      }
    }
  }
  return __fd;
}
