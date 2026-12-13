// 功能：功能未能确认；涉及数据处理，日志含“Clear Condition not Satisfied: %d km”；关联信号 TOTAL_INFO；写入全局状态 0x20007aa4、0x20007aa8；另有填充内存、提交 CFCP 信号。
// 名称：FUN_08039870
// 地址：0x8039870
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08039870(void)

{
  uint uVar1;
  uint uVar2;

  if (_DAT_20007aa0 == -1) {
    if (500 < _DAT_20007b1c) {
      FUN_080206f0(3,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x85e,"Clear Condition not Satisfied: %d km",_DAT_20007b1c / 10);
      return 1;
    }
    _DAT_20007aa4 = 0;
    _DAT_20007aa8 = 0;
    _DAT_20007aac = 0;
    _DAT_20007aa0 = CONCAT11((char)(_DAT_20007b1c / 10),1);
    _DAT_20007aa0 = (uint)_DAT_20007aa0;
    FUN_080324ec(9,&DAT_20007aa0,_DAT_20007b1c * -0x33333333);
  }
  else {
    uVar1 = (_DAT_20007aa0 >> 8 & 0xff) + _DAT_20007b1c / 10;
    uVar2 = uVar1 & 0xff;
    _DAT_20007aa0 = CONCAT11((char)uVar1,DAT_20007aa0);
    if (((DAT_20007aa0 == '\x03') || (0x32 < uVar2)) || (500 < _DAT_20007b1c)) {
      FUN_080206f0(3,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x86d,"Clear Condition not Satisfied: cnt-%d, odo-%d",DAT_20007aa0,uVar2);
      return 1;
    }
    _DAT_20007aa0 = CONCAT31(_DAT_20007aa1,DAT_20007aa0 + '\x01');
    FUN_080324ec(9);
  }
  DAT_20007ab4 = 1;
  FUN_080202a2(&DAT_20007b1c,0,0x24);
  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x87d,"clear odo <50km");
  FUN_08026534(&DAT_20007b1c);
  FUN_080396b8();
  FUN_080315b0(0);
  FUN_0803b3dc(0);
  FUN_0803b3c8(0);
  FUN_080202a2(&DAT_20006910,0,0x24);
  FUN_0802af30(1);
  FUN_08039600(1,30000);
  FUN_0803975c();
  FUN_080397a8();
  return 0;
}
