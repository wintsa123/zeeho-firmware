// 功能：功能未能确认；涉及数据处理，日志含“mainten reset src=%d,%d”；写入全局状态 0x20007e4c、0x20007e48。
// 名称：FUN_08039600
// 地址：0x8039600
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08039600(int param_1,uint param_2)

{
  FUN_080206f0(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x667,"mainten reset src=%d,%d",param_1,param_2);
  if (param_1 == 0) {
    if (_DAT_20007e48 < 0x7531) {
      return 1;
    }
    _DAT_20007e4c = 0;
  }
  else if (param_1 == 1) {
    _DAT_20007e4c = _DAT_20007e4c + 1;
  }
  else if (param_1 == 2) {
    _DAT_20007e4c = _DAT_20007e4c + 1;
  }
  else if (param_1 != 3) {
    return 1;
  }
  _DAT_20007e48 = param_2;
  FUN_08026e38(6,1);
  FUN_08046088(1);
  FUN_0802af84(((uint)((ulonglong)_DAT_20007e48 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3);
  return 0;
}
