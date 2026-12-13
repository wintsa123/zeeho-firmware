// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_0009a3c2
// 地址：0x9a3c2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a3c2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1[1] == 0) {
    uVar1 = FUN_0002361c(&DAT_000cf930);
    param_1[1] = uVar1;
    if (param_1[1] == 0) {
      FUN_00020326(0x2e,0x95,0x41,"cms_sd.c",0x54);
      uVar1 = 0;
    }
    else {
      *(undefined4 *)param_1[1] = 1;
      puVar2 = *(undefined4 **)(param_1[1] + 8);
      uVar1 = FUN_0002bf8a(0x15);
      *puVar2 = uVar1;
      *(undefined4 *)(*(int *)(param_1[1] + 8) + 8) = 1;
      FUN_00022b3a(*param_1);
      uVar1 = FUN_0002bf8a(0x16);
      *param_1 = uVar1;
      uVar1 = param_1[1];
    }
  }
  else {
    uVar1 = FUN_0009a384(param_1);
  }
  return uVar1;
}
