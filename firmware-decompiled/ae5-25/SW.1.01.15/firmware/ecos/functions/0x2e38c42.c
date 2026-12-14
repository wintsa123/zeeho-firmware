// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02d10b6c、FUN_ram_02e38790、FUN_ram_02e6869e、FUN_ram_02e387de，使用字符串 "[Disp][%s:%d] Input Buffer size too small! In…"，并访问全局量 LAB_ram_02e38df6，根据条件分支处理。
// 名称：FUN_ram_02e38c42
// 地址：0x2e38c42
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38c42(uint param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_gp;
  int local_38;
  uint local_34;

  local_38 = 0;
  local_34 = 0;
  if (((2 < param_1) || (param_2[8] == 0)) || (param_2[9] == 0)) {
    uVar6 = 4;
    goto LAB_ram_02e38df6;
  }
  puVar1 = (uint *)FUN_ram_02d1b4fc(0xc0);
  FUN_ram_02d10b6c(puVar1,0,0xc0);
  iVar2 = FUN_ram_02e38790(*param_2,param_2[8],param_2[9],param_2[2],&local_34,&local_38);
  if (iVar2 == 0) {
    uVar3 = param_2[2];
    *puVar1 = param_1;
    puVar1[0x11] = uVar3;
    puVar1[0xd] = param_2[3];
    *(char *)(puVar1 + 0xe) = (char)param_2[4];
    uVar3 = param_2[9];
    uVar7 = param_2[10];
    uVar8 = param_2[0xb];
    uVar9 = param_2[0xc];
    uVar10 = param_2[0xd];
    puVar1[1] = param_2[8];
    puVar1[2] = uVar3;
    puVar1[3] = uVar7;
    puVar1[4] = uVar8;
    puVar1[5] = uVar9;
    puVar1[6] = uVar10;
    uVar7 = param_2[0xf];
    uVar8 = param_2[0x10];
    uVar9 = param_2[0x11];
    uVar10 = param_2[0x12];
    uVar11 = param_2[0x13];
    uVar3 = *param_2;
    puVar1[7] = param_2[0xe];
    puVar1[8] = uVar7;
    puVar1[9] = uVar8;
    puVar1[10] = uVar9;
    puVar1[0xb] = uVar10;
    puVar1[0xc] = uVar11;
    puVar1[0x10] = uVar3;
    uVar7 = param_2[1];
    *(short *)(puVar1 + 0x12) = (short)uVar7;
    puVar1[0x16] = local_34;
    puVar1[0x2b] = 0;
    if ((uVar3 != 2) || (uVar3 = param_2[6], uVar3 == 0)) {
      uVar3 = 0;
    }
    uVar8 = param_2[5];
    puVar1[0x29] = uVar3;
    if ((uVar8 != 0) && (param_2[7] < (uVar7 & 0xffff) * local_34)) {
      FUN_ram_02e6869e("[Disp][%s:%d] Input Buffer size too small! Input size %d, Need size %d\n",
                       "DRV_OSD_CreateRegion",0x42f);
      FUN_ram_02e6869e("[Disp][%s:%d] OSD driver try to allocate chunk buffer\n",
                       "DRV_OSD_CreateRegion",0x430);
      uVar8 = 0;
    }
    iVar2 = local_38;
    if (puVar1 == (uint *)0x0) {
      uVar6 = 2;
      goto LAB_ram_02e38df6;
    }
    if (uVar8 == 0) {
      iVar4 = (uint)(ushort)puVar1[0x12] * puVar1[0x16];
      uVar8 = FUN_ram_02d1b4fc(iVar4 + 0x1fU & 0xffffffe0);
      FUN_ram_02d10b6c(uVar8,0,iVar4);
      *(undefined2 *)((int)puVar1 + 0x4a) = 1;
      if (uVar8 != 0) goto LAB_ram_02e38d7c;
    }
    else {
      *(undefined2 *)((int)puVar1 + 0x4a) = 0;
LAB_ram_02e38d7c:
      uVar3 = puVar1[0x2a];
      if (uVar3 != 0) {
LAB_ram_02e38e16:
        puVar1[0x14] = uVar8;
        puVar1[0x13] = uVar8;
        puVar1[0x2a] = uVar3;
        if (iVar2 == 0) {
          puVar1[0x15] = 0;
        }
        else {
          puVar1[0x15] = uVar3 + 0x80;
        }
        piVar5 = (int *)(unaff_gp + 0x818 + param_1 * 0x14);
        iVar2 = *piVar5;
        if (*piVar5 == 0) {
          *piVar5 = (int)puVar1;
          FUN_ram_02e387de(puVar1);
          *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x40;
        }
        else {
          while (*(int *)(iVar2 + 0xac) != 0) {
            iVar2 = *(int *)(iVar2 + 0xac);
          }
          *(uint **)(iVar2 + 0xac) = puVar1;
          FUN_ram_02e387de(puVar1);
          uVar3 = puVar1[0x2a];
          *(uint *)(*(int *)(iVar2 + 0xa8) + 0x18) =
               ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
               ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
        }
        *param_3 = puVar1;
        FUN_ram_02e389f0(param_1);
        return 0;
      }
      uVar9 = iVar2 + 0xffU & 0xffffff80;
      uVar7 = FUN_ram_02d1b552(uVar9 + 0x80);
      uVar3 = uVar7 + 0x7f & 0xffffff80;
      puVar1[0x2c] = uVar7;
      if (uVar3 != 0) {
        FUN_ram_02d10b6c(uVar3,0,uVar9);
        goto LAB_ram_02e38e16;
      }
      if (*(short *)((int)puVar1 + 0x4a) != 0) {
        FUN_ram_02d1b5ec(uVar8);
      }
    }
    FUN_ram_02e6869e("[Disp][%s:%d] Out of chumk memory!","_OSD_AllocBuffer",0x225);
    uVar6 = 7;
  }
  else {
    uVar6 = 4;
  }
  if (puVar1 != (uint *)0x0) {
    FUN_ram_02e38938(param_1,puVar1);
    if (puVar1[0x2a] != 0) {
      FUN_ram_02e388fa(puVar1);
    }
    FUN_ram_02d1b5ec(puVar1);
  }
LAB_ram_02e38df6:
  *param_3 = 0;
  FUN_ram_02e6869e("[Disp][%s:%d] ret %d\n","DRV_OSD_CreateRegion",0x455,uVar6);
  return uVar6;
}
