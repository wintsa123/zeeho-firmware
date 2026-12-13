// 功能：功能未能确认；涉及里程计算，日志含“FuelConsume_table_init:%d”；写入全局状态 0x20006e0c。
// 名称：FUN_080318fc
// 地址：0x80318fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080318fc(int param_1)

{
  int *piVar2;
  int *piVar1;

  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x2b9,"FuelConsume_table_init:%d",param_1);
  if (param_1 + 1U < 2) {
    param_1 = 0x118;
  }
  piVar1 = (int *)&DAT_20006e10;
  do {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_20006e38);
  _DAT_20006e0c = _DAT_20000254;
  return;
}
