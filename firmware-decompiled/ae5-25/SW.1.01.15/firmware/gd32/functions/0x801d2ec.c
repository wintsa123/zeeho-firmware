// 功能：功能未能确认；涉及RS485，日志含“SWVer:%s”；写入全局状态 0x200012e8、0x200011d4；另有比较字节序列。
// 名称：FUN_0801d2ec
// 地址：0x801d2ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d2ec(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 local_34 [8];

  FUN_08021ffc(local_34);
  FUN_0801c0e0(local_34);
  uVar2 = FUN_08023314();
  FUN_0804ac20(local_34,&DAT_0804fca4,uVar2);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x2599,"SWVer:%s",local_34);
  _DAT_200012e8 = local_34[0];
  iVar3 = FUN_080202b2(&DAT_20007cf3,&DAT_0804fcb8,2);
  if (iVar3 == 0) {
    local_40 = _DAT_20007cf3;
    uStack_3c = _DAT_20007cf7;
    local_38 = _DAT_20007cfb;
    iVar3 = FUN_0804adac(&local_40,&LAB_0805b44c);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_0804adac(0,&LAB_0805b44c);
      if ((iVar3 == 0) || (iVar3 = FUN_0804adac(0,&LAB_0805b44c), iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_0804adac(0,&LAB_0805b44c);
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          bVar1 = FUN_0804ab40();
          uVar4 = (uint)bVar1;
          FUN_0802621c(uVar4);
          FUN_080206f0(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
                       ,0x25b5,"HWVer:%.2d",uVar4);
        }
      }
    }
  }
  else {
    uVar4 = FUN_08023320();
  }
  FUN_0804ac20(local_34,&DAT_0804fca4,uVar4);
  _DAT_200011d4 = local_34[0];
  DAT_2000114f = 5;
  DAT_20001156 = 6;
  DAT_20001150 = 7;
  DAT_20001151 = 8;
  DAT_20001152 = 9;
  DAT_20001153 = 10;
  DAT_20001154 = 0xb;
  DAT_20001155 = 0xc;
  DAT_20001157 = 5;
  DAT_20001158 = 6;
  DAT_20001426 = 1;
  DAT_20001159 = 7;
  DAT_2000115a = 8;
  DAT_2000115b = 9;
  DAT_2000115c = 10;
  DAT_2000115d = 0xb;
  DAT_2000115e = 0xc;
  DAT_200012de = 5;
  DAT_200012df = 6;
  DAT_200012e0 = 7;
  DAT_200012e1 = 8;
  DAT_200012e2 = 9;
  DAT_200012e3 = 10;
  DAT_200012e4 = 0xb;
  DAT_200012e5 = 0xc;
  DAT_200011a9 = 1;
  DAT_2000115f = 5;
  DAT_20001160 = 6;
  DAT_20001161 = 7;
  DAT_20001162 = 8;
  DAT_20001163 = 9;
  DAT_20001164 = 10;
  DAT_20001165 = 0xb;
  DAT_20001166 = 0xc;
  FUN_08022068(local_34);
  FUN_0801d28c(local_34);
  FUN_0801d278(&DAT_20007cf3);
  FUN_0801d2a0(&DAT_20007cbc);
  FUN_0801d2c4(&DAT_20007cd0);
  FUN_0801d2d8(&LAB_0804fcc8);
  DAT_20001168 = 5;
  DAT_20001169 = 6;
  DAT_2000116a = 7;
  DAT_2000116b = 8;
  DAT_2000116c = 9;
  DAT_20001167 = 10;
  DAT_2000116d = 0xb;
  DAT_2000116e = 0xc;
  DAT_2000114b = 0x10;
  DAT_20000141 = 1;
  DAT_2000142b = 6;
  DAT_20001429 = 6;
  DAT_20001427 = 6;
  DAT_20001428 = 6;
  DAT_2000142a = 6;
  DAT_2000142c = 6;
  return;
}
