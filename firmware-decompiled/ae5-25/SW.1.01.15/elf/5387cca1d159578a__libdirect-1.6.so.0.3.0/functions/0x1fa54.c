// 功能：功能未能确认；可见对 readlink、__errno_location 的调用。
// 名称：direct_readlink
// 地址：0x1fa54
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_readlink(char *param_1,char *param_2,size_t param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;

  sVar2 = readlink(param_1,param_2,param_3);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  if (param_4 != (ssize_t *)0x0) {
    *param_4 = sVar2;
  }
  return 0;
}
