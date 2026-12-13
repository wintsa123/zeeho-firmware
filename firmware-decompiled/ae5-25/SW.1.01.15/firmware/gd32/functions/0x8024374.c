// 功能：功能未能确认；涉及持久化配置，日志含“fodo=%d,eodo=%d”；写入全局状态 0x20007b1c、0x20007b20；另有比较字节序列、更新备份索引状态。
// 名称：FUN_08024374
// 地址：0x8024374
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024374(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = _DAT_200055f0;
  uVar4 = _DAT_20007b1c;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1129,"fodo=%d,eodo=%d",_DAT_200055f0,_DAT_20007b1c);
  if (DAT_200056a4 != '\x01') {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11d1,"copy data from backup-flash,eep read fail!",uVar3,uVar4);
    if (DAT_200057ca == '\x01') {
      _DAT_20007b1c = _DAT_200055f0;
      _DAT_20007b20 = _DAT_200055f4;
      _DAT_20007b24 = _DAT_200055f8;
      _DAT_20007b28 = _DAT_200055fc;
      _DAT_20007b2c = _DAT_20005600;
      _DAT_20007b30 = _DAT_20005604;
      _DAT_20007b34 = _DAT_20005608;
      _DAT_20007b38 = _DAT_2000560c;
      _DAT_20007b3c = _DAT_20005610;
    }
    if (DAT_200057cb == '\x01') {
      _DAT_20007afc = _DAT_20005634;
      _DAT_20007b00 = _DAT_20005638;
      _DAT_20007b04 = _DAT_2000563c;
      _DAT_20007b08 = _DAT_20005640;
      _DAT_20007b0c = _DAT_20005644;
      _DAT_20007b10 = _DAT_20005648;
      _DAT_20007b14 = _DAT_2000564c;
      _DAT_20007b18 = _DAT_20005650;
    }
    if (DAT_200057cd == '\x01') {
      _DAT_20007ed0 = _DAT_20005654;
      _DAT_20007ed4 = _DAT_20005658;
      _DAT_20007ed8 = _DAT_2000565c;
      _DAT_20007edc = _DAT_20005660;
      _DAT_20007ee0 = _DAT_20005664;
      _DAT_20007ee4 = _DAT_20005668;
      _DAT_20007ee8 = _DAT_2000566c;
      _DAT_20007eec = _DAT_20005670;
      _DAT_20007a90 = _DAT_20005674;
      _DAT_20007a94 = _DAT_20005678;
      _DAT_20007a98 = _DAT_2000567c;
      _DAT_20007a9c = _DAT_20005680;
    }
    if (DAT_200057ce == '\x01') {
      _DAT_20007a38 = _DAT_2000578c;
      _DAT_20007a3c = _DAT_20005790;
      _DAT_20007a40 = _DAT_20005794;
      _DAT_20007a44 = _DAT_20005798;
      _DAT_20007ec8 = _DAT_2000579c;
      _DAT_20007ecc = (short)_DAT_200057a0;
      _DAT_20007ef4 = _DAT_200057a4;
      _DAT_20007ef8 = _DAT_200057a8;
      _DAT_20007efc = _DAT_200057ac;
      _DAT_20007f00 = _DAT_200057b0;
      _DAT_20007f04 = _DAT_200057b4;
      _DAT_20007f08 = _DAT_200057b8;
      _DAT_20007f0c = _DAT_200057bc;
      _DAT_20007f10 = _DAT_200057c0;
      return;
    }
    return;
  }
  if ((DAT_200057ca == '\x01') &&
     ((FUN_080206f0(2,"NO_TAG",
                    "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                    ,0x1137,"EEP_F_ready_bkp:odo",uVar3,uVar4), DAT_20005744 != '\x01' ||
      ((_DAT_200055f0 != 0xffffffff && (_DAT_20007b1c < _DAT_200055f0)))))) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x113b,"tripTotal:copy flash data",uVar3,uVar4);
    _DAT_20007b1c = _DAT_200055f0;
    _DAT_20007b20 = _DAT_200055f4;
    _DAT_20007b24 = _DAT_200055f8;
    _DAT_20007b28 = _DAT_200055fc;
    _DAT_20007b2c = _DAT_20005600;
    _DAT_20007b30 = _DAT_20005604;
    _DAT_20007b34 = _DAT_20005608;
    _DAT_20007b38 = _DAT_2000560c;
    _DAT_20007b3c = _DAT_20005610;
  }
  iVar2 = FUN_080493b6();
  if (iVar2 == 0x5a5a) {
    _DAT_20007b1c = FUN_08049442();
    _DAT_20007b34 = FUN_080494be();
    _DAT_20007b20 = FUN_080494d0();
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x114d,"ODO: BKP invalid",uVar3,uVar4);
  }
  if ((DAT_200057cb == '\x01') &&
     ((FUN_080206f0(2,"NO_TAG",
                    "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                    ,0x1155,"EEP_F_ready_bkp:trip"), DAT_20005747 != '\x01' ||
      ((_DAT_20005634 != 0xffffffff && (_DAT_20007afc < _DAT_20005634)))))) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1162,"trip2:copy flash data");
    _DAT_20007afc = _DAT_20005634;
    _DAT_20007b00 = _DAT_20005638;
    _DAT_20007b04 = _DAT_2000563c;
    _DAT_20007b08 = _DAT_20005640;
    _DAT_20007b0c = _DAT_20005644;
    _DAT_20007b10 = _DAT_20005648;
    _DAT_20007b14 = _DAT_2000564c;
    _DAT_20007b18 = _DAT_20005650;
  }
  if (DAT_200057cd == '\x01') {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1170,"EEP_F_ready_bkp:tbox");
    if (DAT_20005748 == '\x01') {
      iVar2 = FUN_080202b2(&DAT_20007a90,&DAT_20005674,0x10);
      bVar1 = false;
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1174,"app:copy flash data");
      _DAT_20007a90 = _DAT_20005674;
      _DAT_20007a94 = _DAT_20005678;
      _DAT_20007a98 = _DAT_2000567c;
      _DAT_20007a9c = _DAT_20005680;
      bVar1 = false;
    }
    if (DAT_2000575d == '\x01') {
      iVar2 = FUN_080202b2(&DAT_20007ed0,&DAT_20005654,0x20);
      if (iVar2 == 0) goto LAB_0802452a;
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1181,"tboxSetting:copy flash data");
      _DAT_20007ed0 = _DAT_20005654;
      _DAT_20007ed4 = _DAT_20005658;
      _DAT_20007ed8 = _DAT_2000565c;
      _DAT_20007edc = _DAT_20005660;
      _DAT_20007ee0 = _DAT_20005664;
      _DAT_20007ee4 = _DAT_20005668;
      _DAT_20007ee8 = _DAT_2000566c;
      _DAT_20007eec = _DAT_20005670;
LAB_0802452a:
      if (!bVar1) goto LAB_080243d6;
    }
    FUN_080240ac(5,3,1);
  }
LAB_080243d6:
  if (DAT_200057ce != '\x01') {
    return;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x119a,"EEP_F_ready_bkp:other");
  if (DAT_2000575c == '\x01') {
    iVar2 = FUN_080202b2(&DAT_20007ec8,&DAT_2000579c,4);
    bVar1 = false;
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  else {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x119f,"password:copy flash data");
    _DAT_20007ec8 = _DAT_2000579c;
    _DAT_20007ecc = (undefined2)_DAT_200057a0;
    bVar1 = false;
  }
  if (DAT_2000576a == '\x01') {
    iVar2 = FUN_080202b2(&DAT_20007a38,&DAT_2000578c,0x10);
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  else {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11ad,"SK:copy flash data");
    _DAT_20007a38 = _DAT_2000578c;
    _DAT_20007a3c = _DAT_20005790;
    _DAT_20007a40 = _DAT_20005794;
    _DAT_20007a44 = _DAT_20005798;
    FUN_080207e4(4,&DAT_08051750,&DAT_20007a38,0x10,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11af);
  }
  if (DAT_2000576b == '\x01') {
    iVar2 = FUN_080202b2(&DAT_20007ef4,&DAT_200057a4,0x20);
    if (iVar2 != 0) goto LAB_08024590;
  }
  else {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11bc,"service:copy flash data");
    _DAT_20007ef4 = _DAT_200057a4;
    _DAT_20007ef8 = _DAT_200057a8;
    _DAT_20007efc = _DAT_200057ac;
    _DAT_20007f00 = _DAT_200057b0;
    _DAT_20007f04 = _DAT_200057b4;
    _DAT_20007f08 = _DAT_200057b8;
    _DAT_20007f0c = _DAT_200057bc;
    _DAT_20007f10 = _DAT_200057c0;
  }
  if (!bVar1) {
    return;
  }
LAB_08024590:
  FUN_080240ac(6,3,1);
  return;
}
