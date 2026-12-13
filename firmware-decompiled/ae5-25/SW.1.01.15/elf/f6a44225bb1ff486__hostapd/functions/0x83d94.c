// 功能：功能未能确认；函数体调用了 FUN_00083a70。
// 名称：FUN_00083d94
// 地址：0x83d94
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00083d94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x1c); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[8] << 0x1a < 0) {
      FUN_00083a70(param_1,piVar1,param_2,param_3,param_4);
    }
  }
  return;
}
