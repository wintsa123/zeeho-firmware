// 功能：功能未能确认；函数体调用了 FUN_00033204、FUN_00034734。
// 名称：FUN_000348dc
// 地址：0x348dc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_000348dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00033204(param_2,param_3,0x16,param_4,param_1,param_2,param_3,param_4);
  if (((iVar1 == 0) ||
      (iVar1 = FUN_00034734(param_1,param_2,iVar1,param_3,0,0x80,param_1 + 0x7fdc), iVar1 == 0)) ||
     (*(char *)(param_1 + 0x7fe0) == -0x10)) {
    return 0;
  }
  return *(int *)(param_1 + 0x8000) + 4;
}
