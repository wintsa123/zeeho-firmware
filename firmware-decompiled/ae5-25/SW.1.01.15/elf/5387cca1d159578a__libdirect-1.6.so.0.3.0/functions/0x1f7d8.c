// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// 名称：direct_file_open
// 地址：0x1f7d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_file_open(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  param_1[1] = 0;
  iVar2 = open(param_2,param_3,param_4);
  *param_1 = iVar2;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
