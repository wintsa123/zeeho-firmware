// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d74100、FUN_ram_02e6e7e8、FUN_ram_02d10b6c、FUN_ram_02d746bc、FUN_ram_02d743f0，操作全局量 LAB_ram_02d74704、LAB_ram_02d74798，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d746e6
// 地址：0x2d746e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d746e6(uint param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_gp;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined1 local_58;
  byte local_57;
  undefined4 local_56;
  undefined1 local_52;
  undefined1 local_51;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;

  if (param_1 == 2) {
    FUN_ram_02d74100(8);
    return 0;
  }
  if (param_1 < 2) {
    if (param_3 != 0) {
      iVar6 = FUN_ram_02e6e7e8(param_3,3);
      *(int *)(unaff_gp + -0x1cf8) = iVar6;
      if (-1 < iVar6) goto LAB_ram_02d74704;
    }
    return 0xffffffff;
  }
LAB_ram_02d74704:
  FUN_ram_02d10b6c(&local_68,0,0x10);
  FUN_ram_02d10b6c(auStack_70,0,8);
  iVar6 = 3;
  FUN_ram_02d746bc();
  while( true ) {
    local_68 = (local_68 >> 8 & 0xfffffc) << 8;
    iVar3 = FUN_ram_02d743f0(&local_68);
    if (iVar3 != -1) break;
    bVar2 = local_68._1_1_ & 0xfc;
    local_68._0_2_ = CONCAT11(bVar2,9);
    iVar3 = FUN_ram_02d743f0(&local_68);
    if (iVar3 != -1) break;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) goto LAB_ram_02d74798;
  }
  iVar6 = 0;
  do {
    *(char *)(unaff_gp + -0x2520 + iVar6) = (char)iVar6;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 10);
  iVar6 = FUN_ram_02d74310(&local_68);
  if ((-1 < iVar6) && (iVar6 = FUN_ram_02d74310(&local_68), -1 < iVar6)) {
    *(byte *)(unaff_gp + -0x1d10) = (byte)(local_68 >> 8) & 3;
    iVar6 = FUN_ram_02d743f0(&local_68);
    if (((-1 < iVar6) &&
        ((((iVar6 = FUN_ram_02d743f0(&local_68), -1 < iVar6 &&
           (iVar6 = FUN_ram_02d74310(&local_68), -1 < iVar6)) &&
          (iVar6 = FUN_ram_02d743f0(&local_68), -1 < iVar6)) &&
         ((iVar6 = FUN_ram_02d74310(&local_68), -1 < iVar6 &&
          (iVar6 = FUN_ram_02d74310(&local_68), -1 < iVar6)))))) &&
       (iVar6 = FUN_ram_02d743f0(&local_68), -1 < iVar6)) {
      *(undefined4 *)(unaff_gp + -0x2520) = *(undefined4 *)(unaff_gp + -0x2528);
      *(undefined1 *)(unaff_gp + -0x251c) = *(undefined1 *)(unaff_gp + -0x2524);
      *(undefined4 *)(unaff_gp + -0x251b) = *(undefined4 *)(unaff_gp + -0x2530);
      *(undefined1 *)(unaff_gp + -0x2517) = *(undefined1 *)(unaff_gp + -0x252c);
      FUN_ram_02d75074(*(undefined4 *)(unaff_gp + -0x2010c),unaff_gp + -0x2520,unaff_gp + -0x2538);
      FUN_ram_02d746bc();
      bVar2 = *(byte *)(unaff_gp + -0x1d10);
      if (param_1 == 0) {
        pbVar4 = (byte *)FUN_ram_02e6a0cc(0x800);
        if (pbVar4 != (byte *)0x0) {
          FUN_ram_02d10b6c(pbVar4,0,0x800);
          FUN_ram_02d10b6c(&local_58,0,0x28);
          FUN_ram_02d10b6c(unaff_gp + -0x2514,0,0x804);
          local_58 = 0xad;
          local_51 = 2;
          local_50._0_3_ = CONCAT12(bVar2 << 6,0x408);
          local_48 = 0x804;
          local_4c = unaff_gp + -0x2514;
          iVar6 = FUN_ram_02d74240(&local_58);
          FUN_ram_02d10ba6(pbVar4,unaff_gp + -0x2510,0x800);
          if (-1 < iVar6) {
            pbVar5 = pbVar4;
            do {
              *pbVar5 = *pbVar5 ^ *(byte *)(unaff_gp +
                                           (-0x2534 - ((int)pbVar5 - (int)pbVar4 & 0xffffU) % 5));
              pbVar5 = pbVar5 + 1;
            } while (pbVar5 != pbVar4 + 0x800);
            FUN_ram_02d10ba6(unaff_gp + 0x7ad8,pbVar4,0x800);
            FUN_ram_02e6a23e(pbVar4);
            FUN_ram_02d10b6c(unaff_gp + -0x1d0c,0,0x14);
            FUN_ram_02e6c0e8(unaff_gp + -0x1d0c,param_3);
            goto LAB_ram_02d749f6;
          }
          FUN_ram_02e6a23e(pbVar4);
        }
LAB_ram_02d74860:
        uVar7 = 0xffffffff;
      }
      else {
        local_58 = 7;
        local_57 = bVar2 & 3 | local_57 & 0xfc;
        local_50 = param_2;
        iVar6 = FUN_ram_02d743f0(&local_58);
        bVar1 = false;
        if (-1 < iVar6) {
          pbVar4 = (byte *)&local_56;
          iVar6 = 0;
          do {
            iVar3 = iVar6 % 5;
            iVar6 = iVar6 + 1;
            *pbVar4 = *pbVar4 ^ *(byte *)(unaff_gp + (-0x2534 - iVar3));
            pbVar4 = pbVar4 + 1;
          } while (iVar6 != 5);
          *(undefined4 *)(unaff_gp + -0x1e204) = local_56;
          bVar1 = false;
          *(undefined1 *)(unaff_gp + -0x1e200) = local_52;
          iVar6 = 0;
          do {
            if ((*(char *)(unaff_gp + -0x1e204 + iVar6) != '\0') &&
               (*(char *)(unaff_gp + 0x7ad8 + iVar6) != '\0')) {
              bVar1 = true;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 5);
        }
        FUN_ram_02d74100(8);
        if ((!bVar1) ||
           (iVar6 = FUN_ram_02e65348(unaff_gp + -0x1e204,unaff_gp + 0x7ad8), iVar6 != 1))
        goto LAB_ram_02d74860;
        FUN_ram_02d49948(unaff_gp + -0x1e204,0);
        FUN_ram_02d740f4(8);
LAB_ram_02d749f6:
        uVar7 = 0;
      }
      FUN_ram_02d746bc();
      goto LAB_ram_02d74866;
    }
  }
LAB_ram_02d74798:
  uVar7 = 0xffffffff;
LAB_ram_02d74866:
  if (-1 < *(int *)(unaff_gp + -0x1cf8)) {
    FUN_ram_02e6ecc0();
    *(undefined4 *)(unaff_gp + -0x1cf8) = 0xffffffff;
  }
  return uVar7;
}
