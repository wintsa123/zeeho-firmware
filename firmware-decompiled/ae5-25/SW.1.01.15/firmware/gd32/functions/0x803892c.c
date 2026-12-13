// 功能：功能未能确认；涉及产测，日志含“factory success”；引用 0x20007980；可见读取计时值、登记一次性定时器。
// 名称：FUN_0803892c
// 地址：0x803892c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803892c(void)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xbf;
  local_b = 9;
  iVar1 = FUN_0803e584();
  if ((uint)(iVar1 - _DAT_20007980) < 5000) {
    iVar1 = FUN_080388b4();
    if (iVar1 == 0) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xef,"factory success");
      local_b = 0;
    }
    else {
      if (iVar1 != 8) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0xfc,"factory wait...");
        FUN_08018be4(FUN_0803892c + 1,1000);
        goto LAB_080389c0;
      }
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xf5,"factory fail");
      local_b = 8;
    }
  }
  else {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x102,"factory timeout");
    local_b = 7;
  }
  FUN_08038760();
LAB_080389c0:
  FUN_08036ae4(&local_c,2);
  return;
}
