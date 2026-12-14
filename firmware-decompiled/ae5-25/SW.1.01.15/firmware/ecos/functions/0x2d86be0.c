// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e48576、FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02d1a22a、FUN_ram_02e4831e，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d86be0
// 地址：0x2d86be0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d86be0(uint *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  int unaff_gp;
  undefined4 local_34;

  uVar20 = param_1[5];
  uVar21 = param_1[1];
  uVar6 = param_1[2];
  uVar1 = *(undefined1 *)(uVar20 + 0x1b0);
  puVar7 = (undefined1 *)*param_1;
  iVar8 = FUN_ram_02e48576(uVar1);
  puVar9 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar9 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xfab);
    }
  }
  else {
    if ((*(char *)(unaff_gp + -0x19ff) == '\0') && (*(char *)(unaff_gp + -0x1a00) == '\0')) {
      for (puVar10 = puVar7; (int)puVar10 - (int)puVar7 < (int)uVar6; puVar10 = puVar10 + 4) {
        uVar4 = *puVar10;
        uVar5 = puVar10[1];
        puVar10[1] = puVar10[2];
        *puVar10 = puVar10[3];
        puVar10[2] = uVar5;
        puVar10[3] = uVar4;
      }
      *(undefined1 *)(unaff_gp + -0x19ff) = 1;
    }
    uVar11 = *param_1 & 0xffffffe0;
    FUN_ram_02d1a22a(uVar11,(param_1[2] + *param_1 + 0x1f & 0xffffffe0) - uVar11);
    puVar10 = *(undefined1 **)(*(int *)(uVar20 + 0x118) + *(int *)(uVar20 + 0x124) * 0x18);
    iVar19 = *(int *)(uVar20 + 0x1b4);
    puVar23 = puVar9 + iVar19;
    if (puVar10 == (undefined1 *)0x0) {
      puVar10 = puVar9;
    }
    if (*(int *)(unaff_gp + -0x1defc) == 0xd001) {
      FUN_ram_02e4831e(*(undefined1 *)(uVar20 + 0x1b0),&local_34);
      uVar15 = *(undefined4 *)(uVar20 + 0x120);
      uVar16 = *(undefined4 *)(uVar20 + 0x11c);
      uVar18 = *(undefined4 *)(uVar20 + 0x124);
      uVar12 = FUN_ram_02e4818a(*(undefined1 *)(uVar20 + 0x1b0));
      uVar13 = FUN_ram_02e482ac(uVar1);
      uVar14 = FUN_ram_02e48456(uVar1);
      FUN_ram_02e6869e("--->dumping[%d:%d] decoding[%d] DP:%x WT:%x RD:%x RBA:%x BA:%x Free:%x, BS:%x\n"
                       ,uVar15,uVar16,uVar18,uVar12,iVar19,(int)puVar10 - (int)puVar9,local_34,
                       uVar13,uVar14,iVar8);
    }
    if (puVar23 < puVar10) {
      puVar10 = puVar10 + (-0x80 - (int)puVar23);
    }
    else {
      puVar10 = puVar9 + ((iVar8 - (int)puVar23) - (uint)(puVar10 == puVar9));
    }
    if ((int)puVar10 < 1) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
        FUN_ram_02e6869e("[Aud_Parser] ALERT!!! Audio buffer is full, parser can\'t dump data. Line:%d\n"
                         ,0xfe6);
      }
      FUN_ram_02da3130(0,1,param_1);
      return true;
    }
    bVar3 = (int)(*(int *)(uVar20 + 0x30) - (uVar6 - uVar21)) < 0;
    iVar19 = uVar6 - uVar21;
    if (bVar3) {
      iVar19 = *(int *)(uVar20 + 0x30);
    }
    uVar11 = (uint)bVar3;
    iVar19 = iVar19 - (int)puVar10;
    while (0 < (int)(puVar10 + iVar19)) {
      puVar10 = puVar10 + -1;
      puVar2 = puVar7 + uVar21;
      uVar21 = uVar21 + 1;
      *puVar23 = *puVar2;
      puVar23 = puVar23 + 1;
      *(int *)(uVar20 + 0x30) = *(int *)(uVar20 + 0x30) + -1;
      if (puVar9 + iVar8 <= puVar23) {
        puVar23 = puVar9;
      }
      iVar17 = *(int *)(uVar20 + 0x2c) + 1;
      *(int *)(uVar20 + 0x2c) = iVar17;
      if ((0xc800 < iVar17) || (puVar10 == (undefined1 *)0x0)) break;
    }
    iVar8 = *(int *)(uVar20 + 0x30);
    param_1[1] = uVar21;
    *(int *)(uVar20 + 0x1b4) = (int)puVar23 - (int)puVar9;
    if (iVar8 == 0) {
      *(undefined1 **)(*(int *)(uVar20 + 0x44) + 8) = puVar23;
      uVar11 = FUN_ram_02d85f94(param_1);
      *(undefined4 *)(uVar20 + 0x44) = 0;
      *(undefined4 *)(uVar20 + 8) = *(undefined4 *)(uVar20 + 0x24);
    }
    if (0xc800 < *(int *)(uVar20 + 0x2c)) {
      uVar22 = param_1[8];
      if (uVar22 == 0) {
        return (bool)2;
      }
      if (*(int *)(uVar20 + 0x44) == 0) {
        return (bool)2;
      }
      *(undefined1 **)(*(int *)(uVar20 + 0x44) + 8) = puVar23;
      uVar11 = FUN_ram_02d85f94(param_1);
      *(undefined4 *)(uVar20 + 0x2c) = 0;
      *(uint *)(uVar22 + 0x368) = *(uint *)(uVar22 + 0x368) | 2;
      iVar8 = FUN_ram_02d84fd4(param_1);
      *(int *)(uVar20 + 0x44) = iVar8;
      if (iVar8 != 0) {
        *(undefined1 **)(iVar8 + 4) = puVar23;
      }
    }
    if (uVar11 == 2) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
        FUN_ram_02e6869e("[Aud_Parser] ALERT!! FLOWCTRL_BREAK Line:%d ip:%x il:%x\n",0x103c,
                         param_1[1],param_1[2]);
      }
      return (bool)2;
    }
    if (uVar21 != uVar6) {
      return *(int *)(uVar20 + 0x30) != 0;
    }
    *(undefined1 *)(unaff_gp + -0x19ff) = 0;
  }
  return false;
}
