// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__errno_location、errno2result、direct_messages_perror、read，使用字符串 "Font/DGIFF: Failure during open() of \'%s\'! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001112c
// 地址：0x1112c
// 组件：libidirectfbfont_dgiff.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001112c(undefined4 *param_1)

{
  int __fd;
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_28;
  char local_24;

  if ((char *)*param_1 == (char *)0x0) {
    return 0x192fa3ad;
  }
  __fd = open((char *)*param_1,0);
  if (__fd < 0) {
    piVar2 = __errno_location();
    uVar3 = errno2result(*piVar2);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar2,"Font/DGIFF: Failure during open() of \'%s\'!\n",*param_1);
    }
  }
  else {
    sVar1 = read(__fd,&local_28,0x10);
    if (sVar1 == 0x10) {
      if ((local_28 == 0x46494744) && (local_24 == 'F')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x192fa3ad;
      }
    }
    else {
      piVar2 = __errno_location();
      uVar3 = errno2result(*piVar2);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror
                  (*piVar2,"Font/DGIFF: Failure reading %zu bytes from \'%s\'!\n",0x10,*param_1);
      }
    }
    close(__fd);
  }
  return uVar3;
}
