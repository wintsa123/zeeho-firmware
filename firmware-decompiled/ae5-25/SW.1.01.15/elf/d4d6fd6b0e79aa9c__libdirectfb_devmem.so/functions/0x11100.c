// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__errno_location、direct_messages_perror、mmap、munmap，使用字符串 "/dev/mem"，并访问全局量 DAT_00011e64，根据条件分支处理。
// 名称：FUN_00011100
// 地址：0x11100
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011100(undefined4 *param_1,undefined4 *param_2,__off_t param_3,size_t param_4,int param_5,
            size_t param_6)

{
  int __fd;
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;

  __fd = open("/dev/mem",0x101002);
  if (__fd < 0) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3aa;
    }
    piVar3 = __errno_location();
    direct_messages_perror(*piVar3,"System/DevMem: Opening \'%s\' failed!\n",&DAT_00011e64);
    uVar2 = 0x192fa3aa;
  }
  else {
    pvVar1 = mmap((void *)0x0,param_4,3,1,__fd,param_3);
    *param_1 = pvVar1;
    if (pvVar1 == (void *)0xffffffff) {
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror
                  (*piVar3,"System/DevMem: Mapping %d bytes at 0x%08lx via \'%s\' failed!\n",param_4
                   ,param_3,&DAT_00011e64);
      }
      return 0x192fa3aa;
    }
    if (param_5 != 0 && param_6 != 0) {
      pvVar1 = mmap((void *)0x0,param_6,3,1,__fd,param_5);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0xffffffff) {
        if (-1 < *direct_config << 0x1c) {
          piVar3 = __errno_location();
          direct_messages_perror
                    (*piVar3,"System/DevMem: Mapping %d bytes at 0x%08lx via \'%s\' failed!\n",
                     param_6,param_5,&DAT_00011e64);
        }
        munmap((void *)*param_1,param_4);
        close(__fd);
        return 0x192fa3aa;
      }
    }
    close(__fd);
    uVar2 = 0;
  }
  return uVar2;
}
