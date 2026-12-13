// 功能：功能未能确认；检查条件 *param_2 < 3。
// 名称：FUN_ram_02dd2b74
// 地址：0x2dd2b74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2b74(int param_1,byte *param_2)

{
  FUN_ram_02dd2b44();
  if (*param_2 < 3) {
    FUN_ram_02dd2a38(param_1,param_2);
  }
  else {
    if (*(int *)(param_2 + 0xc) != 0) {
      *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) =
           *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) | 0x400;
    }
    if ((*(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) & 0xc00) != 0x800) {
      FUN_ram_02dd2902(param_1,*(undefined4 *)(param_2 + 0x20));
    }
  }
  param_2[0x18] = 1;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  return;
}
