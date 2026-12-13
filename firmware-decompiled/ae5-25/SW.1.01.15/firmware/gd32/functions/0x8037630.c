// 功能：功能未能确认；涉及产测，日志含“[CurStatus]: i = %d, 0x%x”；关联信号 ATE_BT_VERSION960；可见提交 CFCP 信号。
// 名称：FUN_08037630
// 地址：0x8037630
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037630(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_08036d14(*param_1);
  FUN_0802af30(0x1f);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x65b,"[CurStatus]: i = %d, 0x%x",uVar1,*param_1);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}
