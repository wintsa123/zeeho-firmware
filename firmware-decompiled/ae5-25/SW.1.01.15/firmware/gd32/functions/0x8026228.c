// 功能：复用硬件版本写入段，保存输入字节并更新存储标记。
// 名称：FUN_08026228
// 地址：0x8026228
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026228(undefined4 param_1)

{
  DAT_2000559d = (undefined1)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc19,"hwVer=%d",param_1);
  FUN_080240ac(4,3,1);
  FUN_0802597c();
  return;
}
