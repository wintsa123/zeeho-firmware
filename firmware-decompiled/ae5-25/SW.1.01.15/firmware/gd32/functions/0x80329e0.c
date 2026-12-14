// 功能：记录非易失存储批量读取或写入的完成结果。
// 名称：FUN_080329e0
// 地址：0x80329e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080329e0(int param_1,int param_2)

{
  if (param_1 == 0xc) {
    FUN_080206f0(3,&DAT_08055bfc,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x9af,"Read All Operation Result: %d",param_2);
    FUN_08021834(1);
    if (param_2 == 0) {
      FUN_0803b8e0(5);
    }
  }
  else if (param_1 == 0xd) {
    FUN_080206f0(3,&DAT_08055bfc,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x9b9,"Wright All Operation Result: %d",param_2);
  }
  return;
}
