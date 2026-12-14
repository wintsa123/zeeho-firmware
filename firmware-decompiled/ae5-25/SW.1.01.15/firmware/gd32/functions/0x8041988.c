// 功能：按 1000 个计时单位的间隔处理电池数据，向 0x802b2c8 同步三路电量，按配置估算续航。无效路径将三路均置为 0xff。
// 名称：entry_08041988
// 地址：0x8041988
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_08041988(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = FUN_0803e584();
  if ((uint)(iVar1 - _DAT_2000e784) < 1000) {
    return;
  }
  _DAT_2000e784 = FUN_0803e584();
  DAT_2000e56d = 0;
  iVar1 = FUN_0801b570();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b584();
    uVar6 = FUN_0801b590();
    iVar1 = FUN_0801b59c();
    FUN_0801b5a8();
    DAT_2000e630 = 1;
    uVar4 = 0xfc15;
    _DAT_2000e544 = iVar1;
    if (0xfc15 < (uVar2 - 0x3e9 & 0xffff)) {
      _DAT_2000e62e = (undefined2)uVar2;
      if (uVar2 != 0xffff) {
        if (uVar2 != 0) {
          uVar4 = 100;
          if (uVar2 % 100 == 0) goto LAB_08041a50;
          iVar5 = uVar2 * 0x51eb851f;
          uVar3 = uVar2 / 100 + 1 & 0xff;
          goto LAB_08041a5a;
        }
        FUN_0801c4a0(0);
        FUN_0801c238(0);
        FUN_0801c244(uVar6);
        FUN_0801c250(iVar1);
        FUN_0802b1d0(uVar6);
        if (iVar1 != 0xffff) {
          FUN_0802b204(iVar1 + 10000U & 0xffff);
          goto LAB_08041ba2;
        }
        goto LAB_08041b9a;
      }
      goto LAB_080419c8;
    }
    _DAT_2000e62e = 1000;
    uVar2 = 1000;
LAB_08041a50:
    iVar5 = (int)((ulonglong)uVar2 * 0x51eb851f);
    uVar3 = ((uint)((ulonglong)uVar2 * 0x51eb851f >> 0x20) & 0x1fff) >> 5;
LAB_08041a5a:
    FUN_0801c4a0(uVar3,extraout_r1,uVar4,iVar5);
    FUN_0801c238(uVar2);
    FUN_0801c244(uVar6);
    FUN_0801c250(iVar1);
    FUN_0802b1d0(uVar6);
    if (iVar1 == 0xffff) {
LAB_08041b9a:
      FUN_0802b204(0xffff);
LAB_08041ba2:
      uVar2 = ((uint)((ulonglong)uVar2 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
      iVar1 = entry_080238e8();
      if (iVar1 == 0) {
        uVar3 = entry_08041820(uVar2);
      }
      else {
        iVar1 = entry_0801b5e8();
        if ((int)_DAT_20007b20 < 1) {
          iVar5 = FUN_0803e578();
          if ((uint)(iVar5 - _DAT_2000e748) < 0x2711) {
            uVar2 = uVar2 & 0xff;
            FUN_0802b2c8(uVar2,uVar2,uVar2);
            goto LAB_08041a08;
          }
          uVar3 = 0xffff;
        }
        else {
          uVar3 = (uint)(iVar1 * 10) / _DAT_20007b20 & 0xffff;
          iVar5 = FUN_0803e578();
          if ((uint)(iVar5 - _DAT_2000e748) < 0x2711) goto LAB_08041bbc;
        }
        _DAT_2000e748 = FUN_0803e578();
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x6dd,"EnMilg=%d,soe=%d,%d",uVar3,iVar1,_DAT_20007b20);
      }
LAB_08041bbc:
      uVar2 = uVar2 & 0xff;
      FUN_0802b2c8(uVar2,uVar2,uVar2);
      if (uVar3 != 0xffff) {
        if (uVar3 < 0xff) {
          if (uVar3 < 3) {
            uVar3 = 0xff;
            uVar2 = 0xffff;
          }
          else {
            uVar2 = uVar3;
          }
        }
        else {
          uVar3 = 0xfe;
          uVar2 = 0xfe;
        }
        FUN_0801c10c(uVar3 & 0xff);
        FUN_0802b128(uVar2);
        return;
      }
      goto LAB_08041a08;
    }
    FUN_0802b204(iVar1 + 10000U & 0xffff);
    if (uVar2 != 0xffff) goto LAB_08041ba2;
  }
  else {
    DAT_2000e630 = 0;
    uVar6 = 0xffff;
    _DAT_2000e62e = 0xffff;
    _DAT_2000e544 = 0xffff;
LAB_080419c8:
    iVar1 = _DAT_2000e544;
    FUN_0801c4a0(0);
    FUN_0801c238(0xffff);
    FUN_0801c244(uVar6);
    FUN_0801c250(iVar1);
    FUN_0802b1d0(uVar6);
    if (iVar1 == 0xffff) {
      FUN_0802b204(0xffff);
    }
    else {
      FUN_0802b204(iVar1 + 10000U & 0xffff);
    }
  }
  // 0x80419fe 至 0x8041a04 先置 r2，再复制给 r1、r0。
  FUN_0802b2c8(0xff,0xff,0xff);
LAB_08041a08:
  FUN_0801c10c(0xff);
  FUN_0802b128(0xffff);
  return;
}
