// 功能：实现 _INIT_1：初始化、分配或创建对象并建立所需关联；调用 getenv、open、write、__errno_location、close，使用字符串 "PCPROFILE_OUTPUT"，并访问全局量 DAT_00021040，根据条件分支处理。
// 名称：_INIT_1
// 地址：0x10438
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  char *__file;
  int *piVar1;
  ssize_t sVar2;
  undefined4 local_14 [2];

  __file = getenv("PCPROFILE_OUTPUT");
  if (((__file != (char *)0x0) && (*__file != '\0')) &&
     (DAT_00021040 = open(__file,0x42,0x1b6), DAT_00021040 != -1)) {
    DAT_00021044 = 1;
    local_14[0] = 0xdeb00004;
    do {
      sVar2 = write(DAT_00021040,local_14,4);
      if (sVar2 != -1) {
        if (sVar2 == 4) {
          return;
        }
        break;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    close(DAT_00021040);
    DAT_00021040 = -1;
    DAT_00021044 = 0;
  }
  return;
}
