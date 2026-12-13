// 功能：功能未能确认；可见对 access、__errno_location 的调用。
// 名称：direct_access
// 地址：0x1fa78
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_access(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = access(param_1,param_2);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
