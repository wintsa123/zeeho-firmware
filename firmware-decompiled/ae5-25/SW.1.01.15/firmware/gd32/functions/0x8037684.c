// 功能：产测命令 0x58 的处理入口。登记产测请求并提交信号 0x1e 获取蓝牙版本，结果回到 0x8029ca8。
// 名称：FUN_08037684
// 地址：0x8037684
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037684(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_08036d14(*param_1);
  FUN_0802af30(0x1e);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x64c,"[ATECurMsg]: i = %d, 0x%x",uVar1,param_1[uVar1]);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}
