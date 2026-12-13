// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_0002c184
// 地址：0x2c184
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002c184(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = __errno_location();
  iVar2 = *(int *)(param_1 + 0x7c);
  *piVar1 = 0;
  if (*(int *)(iVar2 + 0xf0) != 0) {
    FUN_0002c12c(param_1);
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x3c))(param_1,0x17,param_2,param_3,param_4);
  return;
}
