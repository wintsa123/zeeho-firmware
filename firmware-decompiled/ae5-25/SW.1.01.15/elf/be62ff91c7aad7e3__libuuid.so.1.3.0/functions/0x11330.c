// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 socket、memset、ioctl、strncpy、close，操作全局量 DAT_000250e8、DAT_000250ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011330
// 地址：0x11330
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011330(void)

{
  int iVar1;
  int __fd;
  int iVar2;
  int iVar3;
  char *__src;
  int local_440;
  void *local_43c;
  char acStack_438 [18];
  undefined4 local_426;
  undefined2 local_422;
  undefined1 auStack_418 [1024];

  __fd = socket(2,2,0);
  if (-1 < __fd) {
    local_43c = memset(auStack_418,0,0x400);
    local_440 = 0x400;
    iVar2 = ioctl(__fd,0x8912,&local_440);
    iVar1 = local_440;
    if (-1 < iVar2) {
      if (0 < local_440) {
        iVar2 = 0;
        do {
          __src = (char *)((int)local_43c + iVar2);
          iVar2 = iVar2 + 0x20;
          strncpy(acStack_438,__src,0x10);
          iVar3 = ioctl(__fd,0x8927,acStack_438);
          if (-1 < iVar3) {
            if ((((((char)local_426 != '\0' || local_426._1_1_ != '\0') || local_426._2_1_ != '\0')
                 || local_426._3_1_ != '\0') || (char)local_422 != '\0') || local_422._1_1_ != '\0')
            {
              DAT_000250e8 = local_426;
              DAT_000250ec = local_422;
              close(__fd);
              return 1;
            }
          }
        } while (iVar2 < iVar1);
      }
      close(__fd);
      return 0;
    }
    close(__fd);
  }
  return 0xffffffff;
}
