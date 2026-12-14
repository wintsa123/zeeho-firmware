// 功能：按配置块索引选择写入状态描述并记录结果，供 EEPROM 写入和重试分支调用。
// 名称：FUN_08038410
// 地址：0x8038410
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08038410(int param_1,uint param_2)

{
  char *local_24 [4];
  char *local_14;

  local_24[0] = "ATE_EWRITE_STA_NO";
  local_24[1] = "ATE_WRITE_STA_START";
  local_24[2] = "ATE_WRITE_STA_OK";
  local_24[3] = "ATE_WRITE_STA_FAIL";
  local_14 = "ATE_WRITE_STA_TIMEOUT";
  if (param_2 == 1) {
    if ((&DAT_20007984)[param_1] != '\0') {
      return;
    }
  }
  else if (param_2 < 2) {
    if ((byte)(&DAT_20007984)[param_1] < 2) {
      return;
    }
  }
  else if ((&DAT_20007984)[param_1] != '\x01') {
    return;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
               ,0x5c,"set%d:%s",param_1,local_24[param_2]);
  (&DAT_20007984)[param_1] = (char)param_2;
  return;
}
