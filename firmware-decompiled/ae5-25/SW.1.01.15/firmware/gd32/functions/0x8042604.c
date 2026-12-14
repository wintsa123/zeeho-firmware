// 功能：汇总本次和上次充电时长、浮充时长与充电量，更新待上报缓存。
// 名称：FUN_08042604
// 地址：0x8042604
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042604(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  iVar2 = FUN_0803e584();
  FUN_08042008();
  cVar1 = DAT_2000e550;
  FUN_0801c25c(DAT_2000e550);
  if (cVar1 == '\x01') {
    DAT_2000e558 = FUN_080420c4();
    if (DAT_2000e630 != '\x01') {
      _DAT_2000e554 = 0xffff;
      FUN_080424c4(1,iVar2);
      FUN_080401d4();
      FUN_08042138();
      goto LAB_08042648;
    }
  }
  else {
    DAT_2000e558 = 0;
    if (DAT_2000e630 != '\x01') {
      _DAT_2000e554 = 0xffff;
      FUN_080424c4(cVar1,iVar2);
      FUN_080401d4();
      FUN_080420e0();
      goto LAB_08042648;
    }
  }
  _DAT_2000e650 = iVar2;
  FUN_080423ec(iVar2);
  FUN_0804241c(cVar1,iVar2);
LAB_08042648:
  FUN_0804256c(cVar1);
  FUN_0802176c();
  FUN_0802da60();
  FUN_08021778();
  FUN_0802dabc();
  FUN_08021784();
  FUN_0802db18();
  FUN_0802db74((uint)(_DAT_2000e57c - _DAT_2000e640) / 1000);
  FUN_0802dba8((uint)(_DAT_2000e584 - _DAT_2000e648) / 1000,extraout_r1,
               (_DAT_2000e584 - _DAT_2000e648) * 0x10624dd3);
  FUN_0802dbdc(_DAT_2000e580);
  FUN_0802dc38((int)((uint)_DAT_2000e578 - (uint)_DAT_2000e63c) / 10 & 0xff,extraout_r1_00,
               ((uint)_DAT_2000e578 - (uint)_DAT_2000e63c) * 0x66666667);
  FUN_0802b238(_DAT_2000e554 & 0xffff);
  iVar3 = FUN_08028764();
  if (iVar3 == 1) {
    if (DAT_2000e540 == '\0') {
      if ((uint)(iVar2 - _DAT_2000e564) < 0x1f5) {
        if (300 < (uint)(iVar2 - _DAT_2000e564)) {
          FUN_0802df1c();
        }
      }
      else {
        _DAT_2000e564 = iVar2;
        FUN_08042518(cVar1);
        FUN_0802b6a0(DAT_2000e553);
      }
      if (DAT_2000e553 == DAT_2000e552) {
        if (DAT_2000e552 != '\0') {
          iVar2 = FUN_0803e584();
          if (5000 < (uint)(iVar2 - _DAT_2000e730)) {
            _DAT_2000e730 = FUN_0803e584();
            uVar10 = _DAT_2000e57c - _DAT_2000e640;
            uVar8 = _DAT_2000e584 - _DAT_2000e648;
            uVar9 = (uint)_DAT_2000e578;
            uVar7 = (uint)_DAT_2000e63c;
            uVar4 = FUN_0802176c(_DAT_2000e730,_DAT_2000e648,(uVar9 - uVar7) * 0x66666667);
            uVar5 = FUN_08021778();
            uVar6 = FUN_08021784();
            FUN_080206f0(3,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0xb36,"last charge time=%d,float=%d,volume=%d",uVar4,uVar5,uVar6);
            FUN_080206f0(3,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0xb37,"this charge time=%d,,float=%d,volume=%d",uVar10 / 1000,uVar8 / 1000
                         ,(int)(uVar9 - uVar7) / 10 & 0xffff);
          }
        }
      }
      else {
        DAT_2000e553 = DAT_2000e552;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0xb25,"chargeLampUIState=%d",DAT_2000e552);
        _DAT_2000e564 = iVar2;
      }
    }
  }
  else {
    _DAT_2000e564 = iVar2;
  }
  return;
}
