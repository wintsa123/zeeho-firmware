// 功能：功能未能确认；涉及产测，日志含“[ATECurMsg]: i = %d, 0x%x”；关联信号 ATE_CHK_SCREEN；写入全局状态 0x20007e9e、0x20007e9f；可见提交 CFCP 信号。
// 名称：FUN_08037734
// 地址：0x8037734
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037734(int param_1,uint param_2)

{
  uint uVar1;

  DAT_20007e9e = *(undefined1 *)(param_1 + 1);
  DAT_20007e9f = *(undefined1 *)(param_1 + 2);
  DAT_20007ea0 = *(undefined1 *)(param_1 + 3);
  DAT_20007ea1 = (undefined1)(((uint)*(byte *)(param_1 + 4) * 0xff) / 100);
  DAT_20007ea2 = *(undefined1 *)(param_1 + 5);
  FUN_0802af30(0x25);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x138,"[ATECurMsg]: i = %d, 0x%x",uVar1,*(undefined1 *)(param_1 + uVar1));
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}
