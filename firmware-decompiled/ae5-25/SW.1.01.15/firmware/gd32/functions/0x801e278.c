// 功能：按四字节输入更新保养里程，乘十写入内部缓存并同步里程记录。
// 名称：FUN_0801e278
// 地址：0x801e278
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801e278(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (param_2 == 4) {
    uVar2 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
            (uint)param_1[2] << 8;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0xd5,"write mainMil=%d",uVar2);
    if (uVar2 < 400000000) {
      _DAT_20007b34 = uVar2 * 10;
      _DAT_20007b30 = (uVar2 * 100) / _DAT_20007b1c;
      FUN_080316a4(0);
      FUN_08031678(0,_DAT_20007b34);
      FUN_0804949c(_DAT_20007b34);
      iVar1 = FUN_08026534(&DAT_20007b1c);
      bVar3 = iVar1 != 1;
    }
    else {
      bVar3 = true;
    }
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0xec,"error: data len wrong");
    bVar3 = true;
  }
  return bVar3;
}
