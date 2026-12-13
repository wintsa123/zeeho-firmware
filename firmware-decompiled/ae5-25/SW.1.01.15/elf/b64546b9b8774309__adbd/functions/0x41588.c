// 功能：功能未能确认；函数体调用了 FUN_00041a5e、FUN_00041850。
// 名称：FUN_00041588
// 地址：0x41588
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041588(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_00041a5e(param_1,param_2,param_3);
  }
  else {
    uVar1 = FUN_00041850(param_1,param_2,param_3);
  }
  return uVar1;
}
