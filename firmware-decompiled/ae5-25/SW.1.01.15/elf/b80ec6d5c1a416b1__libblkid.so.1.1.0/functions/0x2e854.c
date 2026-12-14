// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、__errno_location、strtol，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e854
// 地址：0x2e854
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

long FUN_0002e854(char *param_1)

{
  char *__nptr;
  int *piVar1;
  long lVar2;
  char *local_14;

  __nptr = getenv(param_1);
  if (__nptr != (char *)0x0) {
    local_14 = (char *)0x0;
    piVar1 = __errno_location();
    *piVar1 = 0;
    lVar2 = strtol(__nptr,&local_14,10);
    if (((*piVar1 == 0) && (local_14 != (char *)0x0)) &&
       (0 < lVar2 && (*local_14 == '\0' && __nptr < local_14))) {
      return lVar2;
    }
  }
  return -1;
}
