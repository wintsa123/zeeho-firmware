// 功能：功能未能确认；调用 FUN_ram_02d9a504。
// 名称：FUN_ram_02d9a726
// 地址：0x2d9a726
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9a726(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]) == 0x4d4c5449) {
    return 0xfffffff1;
  }
  uVar1 = FUN_ram_02d9a504(0,param_1,param_2,param_3);
  return uVar1;
}
