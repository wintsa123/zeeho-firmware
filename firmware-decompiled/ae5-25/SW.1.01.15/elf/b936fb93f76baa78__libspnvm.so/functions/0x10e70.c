// 功能：功能未能确认；可见对 open64 的调用。
// 名称：FUN_00010e70
// 地址：0x10e70
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010e70(char *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = open64(param_1,2);
  if (iVar1 < 0) {
    iVar1 = 0;
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = 0;
  }
  *param_2 = iVar1;
  return uVar2;
}
