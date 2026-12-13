// 功能：功能未能确认；函数体调用了 FUN_0803f554、FUN_0803b908。
// 名称：FUN_0802e1a4
// 地址：0x802e1a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802e1a4(void)

{
  int iVar1;

  while (iVar1 = FUN_0803f554(), iVar1 == 0) {
    FUN_0803b908(100);
  }
  FUN_0802af10();
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/cfcpTask.c"
               ,100,"CFCPTask Running");
  do {
    FUN_0803e770(5);
    FUN_0802af20();
    FUN_0802e130();
  } while( true );
}
