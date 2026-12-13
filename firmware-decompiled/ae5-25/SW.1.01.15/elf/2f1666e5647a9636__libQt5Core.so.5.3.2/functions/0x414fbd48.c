// 功能：功能未能确认；可见对 open64、fcntl 的调用。
// 名称：FUN_414fbd48
// 地址：0x414fbd48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414fbd48(char *param_1,uint param_2)

{
  int __fd;
  int *piVar1;

  do {
    __fd = open64(param_1,param_2 | 0x80000,0x1ff);
    if (__fd != -1) {
      fcntl(__fd,2,1);
      return __fd;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
