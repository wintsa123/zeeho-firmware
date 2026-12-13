// 功能：功能未能确认；可见调用方 png_read_row。
// 名称：FUN_4206431c
// 地址：0x4206431c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206431c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  if (3 < param_5 - 1U) {
    return;
  }
  if (*(int *)(param_1 + 0x400) == 0) {
    *(undefined1 **)(param_1 + 0x400) = &LAB_42061358_1;
    *(undefined1 **)(param_1 + 0x404) = &LAB_42061388_1;
    *(undefined1 **)(param_1 + 0x408) = &LAB_420613a8_1;
    if ((int)(*(byte *)(param_1 + 0x29a) + 7) >> 3 == 1) {
      uVar1 = 0x420613f9;
    }
    else {
      uVar1 = 0x42061455;
    }
    *(undefined4 *)(param_1 + 0x40c) = uVar1;
    FUN_4206a4bc(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x42064348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + (param_5 + 0xff) * 4))(param_2,param_3,param_4);
  return;
}
