// 功能：功能未能确认；函数体调用了 FUN_0002e05a。
// 名称：FUN_0002e2f2
// 地址：0x2e2f2
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002e2f2(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = param_1;
  if ((int)param_1[2] < 1) {
    puVar1 = (undefined4 *)FUN_0002e05a(param_1,1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    *(int *)*param_1 = param_2;
    param_1[1] = (uint)(param_2 != 0);
  }
  return puVar1 != (undefined4 *)0x0;
}
