// 功能：功能未能确认；涉及产测，日志含“erase success”；写入全局状态 0x20007975；可见读取计时值、登记一次性定时器。
// 名称：FUN_080387e8
// 地址：0x80387e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080387e8(void)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xb0;
  local_b = 9;
  iVar1 = FUN_0803e584();
  if ((uint)(iVar1 - _DAT_20007980) < 5000) {
    iVar1 = FUN_08038778();
    if (iVar1 == 0) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xc3,"erase success");
      local_b = 0;
    }
    else {
      if (iVar1 != 8) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0xd2,"erase wait...");
        FUN_08018be4(FUN_080387e8 + 1,1000);
        goto LAB_08038880;
      }
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xca,"erase fail");
      local_b = 8;
    }
  }
  else {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0xd8,"erase timeout");
    local_b = 7;
  }
  DAT_20007975 = 0;
  FUN_08038760();
LAB_08038880:
  FUN_08036ae4(&local_c,2);
  return;
}
