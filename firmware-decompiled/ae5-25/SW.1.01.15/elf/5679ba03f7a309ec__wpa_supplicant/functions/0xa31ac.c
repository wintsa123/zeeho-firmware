// 功能：功能未能确认；检查条件 param_1[0x22f] != 0。
// 名称：FUN_000a31ac
// 地址：0xa31ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a31ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1[0x22f] != 0) {
    FUN_000257a0(0xa1bfd,param_1,0,param_1[0x22f],param_4);
    FUN_000257a0(&LAB_000a0ab0_1,param_1,0);
    FUN_000257a0(&LAB_000a0f16_1,param_1,0);
    FUN_000257a0(0xa0a35,param_1,0);
    FUN_000257a0(0xa1bd3,param_1,0);
    FUN_000257a0(&LAB_000a0b2c_1,param_1,0);
    FUN_000257a0(&LAB_000a0af0_1,param_1,0);
    FUN_000a2294(param_1);
    if (*(int *)*param_1 != 0) {
      FUN_00038f42(*(undefined4 *)(*(int *)*param_1 + 0x40),param_1);
    }
    FUN_0002d0bc(param_1[0x230]);
    param_1[0x230] = 0;
    FUN_000a20f0(param_1,0x10bf5a);
    param_1[0x236] = 0;
    free((void *)param_1[0x23b]);
    param_1[0x23b] = 0;
  }
  return;
}
