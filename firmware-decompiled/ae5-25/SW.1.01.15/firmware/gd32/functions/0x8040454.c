// 功能：处理自定义按键短按第一项的保存请求，按分支调用配置例程 0x8023a80。
// 名称：FUN_08040454
// 地址：0x8040454
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040454(undefined4 param_1)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x1fbe,"save ShoPrsCustBtnSet1=%d",param_1);
  FUN_08023a80(param_1);
  return;
}
