// 功能：记录备份项名称和两个状态值，按相同索引更新两组字节状态表。
// 名称：FUN_080240ac
// 地址：0x80240ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080240ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x10da,"bkp-%s:%d,%d",*(undefined4 *)(param_1 * 4 + 0x200001e8),param_2,param_3);
  *(char *)(param_1 + 0x20005774) = (char)param_2;
  *(char *)(param_1 + 0x200057d4) = (char)param_3;
  return;
}
