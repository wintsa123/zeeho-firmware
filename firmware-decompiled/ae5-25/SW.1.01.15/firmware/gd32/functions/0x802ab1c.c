// 功能：功能未能确认；可见将 0xc 写入 _DAT_2000020e 的操作。
// 名称：FUN_0802ab1c
// 地址：0x802ab1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802ab1c(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_20;

  while( true ) {
    uVar2 = FUN_0802044a(0x20009a38);
    if (uVar2 < _DAT_2000020e) break;
    iVar3 = FUN_0802050a(0x20009a38,&DAT_200066b4,0xc);
    if ((((iVar3 == 0) && (DAT_200066b4 == -2)) && (DAT_200066b5 == 'Z')) &&
       ((DAT_200066b6 == -0x56 && (DAT_200066b7 == -0x5b)))) {
      if (((DAT_200066b9 & 0xc) == 0) || ((DAT_200066b9 & 0xc) == 0xc)) {
        _DAT_200066b2 = CONCAT11(DAT_200066bf,DAT_200066be);
        if (_DAT_200066b2 < 0x201) {
          _DAT_2000020e = _DAT_200066b2 + 0x10;
          _DAT_200068c4 = _DAT_2000020e;
          iVar3 = FUN_0803e578();
          _DAT_2000669c = iVar3 + 0x32;
          uVar2 = FUN_0802044a(0x20009a38);
          if ((_DAT_200068c4 <= uVar2) &&
             (iVar3 = FUN_0802050a(0x20009a38,&DAT_200066b4), iVar3 == 0)) {
            uVar4 = (uint)_DAT_200066b2;
            uVar2 = FUN_0802a9f0(&DAT_200066b8,uVar4 + 8 & 0xffff);
            bVar1 = DAT_200066b8;
            if (*(byte *)(uVar4 + 0x200066c0) == uVar2) {
              iVar3 = (uint)DAT_200066bb * 0x10000 + (uint)DAT_200066ba * 0x1000000 +
                      (uint)DAT_200066bd + (uint)DAT_200066bc * 0x100;
              local_20 = CONCAT11(DAT_200066b9,DAT_200066b8);
              if ((DAT_200066b8 & 0x80) == 0) {
                if (((DAT_200066b8 & 0x50) == 0x10) || ((DAT_200066b8 & 0x70) == 0x20)) {
                  if (DAT_2000020c != '\x01') {
                    DAT_2000020c = '\x01';
                    FUN_080206f0(3,"CFCP_INTERFACE",
                                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/stack/CFCP_Interface.c"
                                 ,0x185,"CFCP Sync by receive valid data Frame.");
                  }
                  FUN_0802a8c8(local_20,iVar3,_DAT_200066b2,0x200066c0);
                  if ((bVar1 & 0xf) == 1) {
                    FUN_0802aa94(iVar3,DAT_200066b8,DAT_200066b9);
                  }
                }
                else if ((DAT_200066b8 & 0x70) == 0x40) {
                  DAT_2000020c = '\x01';
                  FUN_080206f0(3,"CFCP_INTERFACE",
                               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/stack/CFCP_Interface.c"
                               ,0x19f,"CFCP Sync by receive valid sync Frame.");
                  FUN_0802a8c8(local_20,iVar3,0,0x200066c0);
                  FUN_0802aa94(iVar3,DAT_200066b8,DAT_200066b9);
                }
              }
              else {
                FUN_0802a8c8(local_20,iVar3,0,0x200066c0);
              }
              FUN_0802055e(0x20009a38,_DAT_200068c4);
              _DAT_2000020e = 0xc;
            }
            else {
              FUN_0802055e(0x20009a38,4);
              _DAT_2000020e = 0xc;
              DAT_200066b0 = DAT_200066b0 + '\x01';
            }
          }
        }
        else {
          FUN_0802055e(0x20009a38,4);
        }
      }
      else {
        FUN_0802055e(0x20009a38,4);
      }
    }
    else {
      FUN_0802055e(0x20009a38,1);
    }
  }
  FUN_0802aa68(1);
  if (0xc < _DAT_2000020e) {
    uVar2 = FUN_0803e578();
    if (_DAT_2000669c <= uVar2) {
      FUN_0802055e(0x20009a38,4);
      _DAT_2000020e = 0xc;
    }
  }
  FUN_0803b308(5);
  return;
}
