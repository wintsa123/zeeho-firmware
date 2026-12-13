// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_0006b754
// 地址：0x6b754
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_1 < 2) {
    return (undefined4 *)0x0;
  }
  puVar1 = malloc(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  iVar2 = FUN_0006b6d0(puVar1,param_1,extraout_r2,0,param_4);
  if (iVar2 == 0) {
    FUN_0006b69c(puVar1);
    return (undefined4 *)0x0;
  }
  return puVar1;
}
