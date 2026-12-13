// 功能：功能未能确认。
// 名称：FUN_0001cbb4
// 地址：0x1cbb4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cbb4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*DAT_00075880)(0x18,1,param_3,DAT_00075880,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
    return 0x1b;
  }
  *puVar1 = param_2;
  puVar1[2] = param_3;
  *param_1 = (int)puVar1;
  return 0;
}
