// 功能：处理限速状态的保存请求，按分支调用配置例程 0x8023868、0x8023800。
// 名称：FUN_08040378
// 地址：0x8040378
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040378(int param_1)

{
  int iVar1;

  iVar1 = FUN_08023868();
  if (iVar1 != param_1) {
    iVar1 = FUN_08021584();
    if (iVar1 != 9) {
      FUN_080308ac(8,0xb,1);
    }
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1f3b,"save SpdLimSts %d",param_1);
  }
  FUN_08023800(param_1);
  return;
}
