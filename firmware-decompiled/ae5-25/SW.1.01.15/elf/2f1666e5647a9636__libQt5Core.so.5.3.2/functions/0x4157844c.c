// 功能：功能未能确认；可见对 open64、fcntl 的调用。
// 名称：FUN_4157844c
// 地址：0x4157844c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4157844c(char *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int __fd;
  int *piVar1;
  int iVar2;

  iVar2 = param_4;
  do {
    __fd = open64(param_1,param_2 | 0x80000,param_3,param_4,iVar2);
    if (__fd != -1) {
      fcntl(__fd,2,1);
      return __fd;
    }
    piVar1 = __errno_location();
    param_4 = *piVar1;
  } while (param_4 == 4);
  return -1;
}
