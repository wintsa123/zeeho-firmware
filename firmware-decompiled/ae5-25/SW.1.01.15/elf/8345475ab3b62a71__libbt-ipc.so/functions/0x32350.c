// 功能：把 NVM 数据库重置为出厂默认内容（版本号、日期、FSC-CARKIT 配置项、支持的 profiles 等）并回写两个数据库页。
// 名称：FUN_00032350
// 地址：0x32350
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00032350(void)

{
  short sVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  uint local_38;

  bw_debug(0,"nvm_restore_database");
  uVar3 = DAT_000e9228;
  uVar2 = _DAT_000e9220;
  uVar6 = DAT_000e921c;
  iVar8 = _DAT_000e9218;
  if (_DAT_000e9218 == 0) {
    iVar8 = 0x20180101;
  }
  iVar5 = mem_is_zero(&DAT_000e9230,6);
  if ((iVar5 == 0) && ((DAT_000e9230 != 0xffffffff || (_DAT_000e9234 != -1)))) {
    local_38 = DAT_000e9230;
    sVar1 = _DAT_000e9234;
  }
  else {
    local_38 = 0x9a431d00;
    sVar1 = 0x4103;
  }
  memset(&DAT_000e9218,0,0x290);
  DAT_000e92e0 = 0x40001;
  DAT_000e922c = 0x274;
  DAT_000e923c._0_1_ = 'F';
  DAT_000e923c._1_1_ = 'S';
  DAT_000e923c._2_1_ = 'C';
  DAT_000e923c._3_1_ = '-';
  DAT_000e9240._0_1_ = 'C';
  DAT_000e9240._1_1_ = 'A';
  DAT_000e9240._2_1_ = 'R';
  DAT_000e9240._3_1_ = 'K';
  DAT_000e9244 = 0x5449;
  DAT_000e92c0 = 0x240408;
  DAT_000e92c4 = 0x1d;
  DAT_000e925b._0_1_ = 'F';
  DAT_000e925b._1_1_ = 'S';
  DAT_000e925b._2_1_ = 'C';
  DAT_000e925b._3_1_ = '-';
  DAT_000e925f._0_1_ = 'C';
  DAT_000e925f._1_1_ = 'A';
  DAT_000e925f._2_1_ = 'R';
  DAT_000e925f._3_1_ = 'K';
  DAT_000e9263._0_1_ = 'I';
  DAT_000e9263._1_1_ = 'T';
  DAT_000e9263._2_1_ = '-';
  DAT_000e9263._3_1_ = 'L';
  DAT_000e927a = 0x30303030;
  _DAT_000e92cc = 0x1000283;
  DAT_000e92d0 = 0x8eef0000;
  DAT_000e92d4 = 0x501041;
  DAT_000e92d8 = 0;
  DAT_000e9267 = 'E';
  DAT_000e92dc = 0;
  app_get_supported_profiles();
  uVar4 = app_disable_mutual_exclusion_profiles();
  DAT_000e92d0 = CONCAT22(DAT_000e92d0._2_2_,uVar4);
  DAT_000e9236._0_1_ = (byte)local_38;
  DAT_000e9236._1_1_ = (undefined1)(local_38 >> 8);
  DAT_000e9236._2_2_ = (undefined2)(local_38 >> 0x10);
  uVar7 = (_DAT_000e92cc >> 8) << 0x1e;
  bVar9 = (int)uVar7 < 0;
  if (bVar9) {
    uVar7 = local_38 & 0xff;
  }
  DAT_000e9230 = local_38;
  if (bVar9) {
    DAT_000e9236._0_1_ = ((byte)uVar7 | 0xc0) ^ 1;
  }
  _DAT_000e9218 = CONCAT44(uVar6,iVar8);
  _DAT_000e9220 = uVar2;
  DAT_000e9228 = uVar3;
  _DAT_000e9234 = sVar1;
  DAT_000e923a = sVar1;
  DAT_000e94a4 = crc16_ccitt_false(&DAT_000e9218,0x28c);
  iVar8 = FUN_000322b4(2);
  uVar6 = 0;
  if (iVar8 != 0) {
    iVar8 = FUN_000322b4(1);
    uVar6 = 0;
    if (iVar8 != 0) {
      uVar6 = 1;
    }
  }
  return uVar6;
}
