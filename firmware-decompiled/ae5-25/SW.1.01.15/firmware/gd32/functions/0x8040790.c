// 功能：处理伴我回家照明的保存请求，按分支调用配置例程 0x8022cd0、0x8022c54。
// 名称：FUN_08040790
// 地址：0x8040790
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040790(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0xff) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x206e,"save FolwMeHome off");
    uVar1 = FUN_08022cd0();
    FUN_08022c54(uVar1,0);
  }
  else if ((param_1 - 1U & 0xff) < 0xb4) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2075,"save FolwMeHomeTime=%d",param_1);
    FUN_08022c54(param_1,1);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x207b,"FolwMeHomeTime=%d",param_1);
  }
  return;
}
