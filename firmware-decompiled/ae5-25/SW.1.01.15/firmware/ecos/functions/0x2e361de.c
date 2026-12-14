// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3875c、FUN_ram_02e39688、FUN_ram_02e38aec、FUN_ram_02e38c42、FUN_ram_02e37918，使用字符串 "[Disp][%s:%d] unknown OSD%d "，并访问全局量 LAB_ram_02e3621a，根据条件分支处理。
// 名称：FUN_ram_02e361de
// 地址：0x2e361de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e361de(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_gp;
  uint local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  int local_88;
  undefined2 local_84;
  undefined2 local_82;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;

  iVar7 = unaff_gp + 0x20134;
  if (*(char *)(unaff_gp + 0x20250) != '\0') {
    return;
  }
  FUN_ram_02e3875c(10,&local_8c);
  iVar5 = 0;
  iVar4 = iVar7;
  do {
    if (*(uint *)(iVar4 + 0x1bc) < 3) {
      uVar3 = *(uint *)(iVar4 + 0x1c0);
      if (uVar3 < 3) {
        if (iVar5 == 0) {
LAB_ram_02e3621a:
          if (uVar3 != *(uint *)(unaff_gp + 0x20320)) {
            if (iVar5 != 2) goto LAB_ram_02e36224;
            goto LAB_ram_02e3626e;
          }
          iVar2 = unaff_gp + 0x20320;
        }
        else if (uVar3 == *(uint *)(unaff_gp + 0x202f0)) {
          iVar2 = unaff_gp + 0x202f0;
        }
        else {
          if (iVar5 != 1) goto LAB_ram_02e3621a;
LAB_ram_02e36224:
          if (uVar3 != *(uint *)(unaff_gp + 0x20350)) goto LAB_ram_02e3626e;
          iVar2 = unaff_gp + 0x20350;
        }
        *(undefined4 *)(iVar4 + 0x1c4) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar4 + 0x1c8) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar4 + 0x1d4) = *(undefined4 *)(iVar2 + 0x18);
        *(undefined4 *)(iVar4 + 0x1d8) = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar4 + 0x1cc) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(iVar4 + 0x1dc) = *(undefined4 *)(iVar2 + 0x20);
        *(undefined4 *)(iVar4 + 0x1e0) = *(undefined4 *)(iVar2 + 0x24);
        *(undefined4 *)(iVar4 + 0x1e4) = *(undefined4 *)(iVar2 + 0x28);
      }
LAB_ram_02e3626e:
      if ((*(int *)(iVar4 + 0x1c4) != 0) && (*(int *)(iVar4 + 0x1c8) != 0)) {
        iVar2 = FUN_ram_02e39688(*(uint *)(iVar4 + 0x1bc),&local_90);
        if (iVar2 != 0) {
          local_90 = 0;
        }
        if (local_90 == 0) {
          local_88 = *(int *)(iVar4 + 0x1bc);
          local_84 = (undefined2)*(undefined4 *)(iVar4 + 0x1c4);
          local_82 = (undefined2)*(undefined4 *)(iVar4 + 0x1c8);
          iVar2 = FUN_ram_02e38aec(&local_88);
          if (iVar2 != 0) goto LAB_ram_02e36404;
        }
        uVar3 = local_8c;
        uVar6 = *(uint *)(iVar4 + 0x1d0) >> 0x1c;
        iVar2 = *(int *)(iVar4 + 0x1bc);
        if (uVar6 < 3) {
          local_60 = *(undefined4 *)(iVar4 + 0x1c4);
          local_98 = (uint)*(ushort *)(iVar7 + (uVar6 + 0x28) * 4);
          local_94 = (uint)*(ushort *)(iVar7 + (uVar6 + 0x28) * 4 + 2);
          local_5c = *(undefined4 *)(iVar4 + 0x1c8);
          local_58 = 0;
          local_54 = 0;
          local_40 = 0;
          local_3c = 0;
          local_80 = *(undefined4 *)(iVar4 + 0x1d4);
          local_7c = *(undefined4 *)(iVar4 + 0x1cc);
          local_78 = 5;
          local_6c = *(undefined4 *)(iVar4 + 0x1dc);
          local_68 = *(undefined4 *)(iVar4 + 0x1e0);
          local_64 = *(undefined4 *)(iVar4 + 0x1e4);
          local_74 = 3;
          local_70 = 0xff;
          local_50 = local_60;
          local_4c = local_5c;
          local_48 = local_98;
          local_44 = local_94;
          local_38 = local_98;
          local_34 = local_94;
          iVar1 = FUN_ram_02e38c42(iVar2,&local_80,&local_90);
          if ((iVar1 == 0) && (local_90 != 0)) {
            if (*(uint *)(iVar4 + 0x1bc) < 3) {
              uVar3 = uVar3 >> ((iVar2 + 3) * 2 & 0x1fU) & 3;
              if (uVar3 != uVar6) {
                FUN_ram_02e37918(uVar3,7,1);
                FUN_ram_02e35908(uVar3);
                FUN_ram_02e386d4(*(int *)(iVar4 + 0x1bc) + 3,uVar6);
                FUN_ram_02e37918(uVar6,7,0);
              }
            }
            else {
              FUN_ram_02e6869e("[Disp][%s:%d] unknown OSD%d\n","DRV_DISP_InitUI",0x577);
            }
            FUN_ram_02e393e4(local_90,0);
            *(int *)(iVar4 + 0x1e8) = local_90;
            *(int *)(iVar7 + *(int *)(iVar4 + 0x1bc) * 4 + 0x24c) = local_90;
          }
        }
        else {
          FUN_ram_02e6869e("[Disp][%s:%d] fb%d tgen sel too large(%d).\n","DRV_DISP_InitUI",0x547,
                           iVar5,uVar6);
        }
      }
    }
LAB_ram_02e36404:
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x30;
    if (iVar5 == 3) {
      iVar7 = 0;
      do {
        FUN_ram_02e39688(iVar7,&local_90);
        if (local_90 == 0) {
          FUN_ram_02e36198(iVar7 + 3,&local_94,&local_98);
          local_84 = (undefined2)local_98;
          local_82 = (undefined2)local_94;
          local_88 = iVar7;
          iVar5 = FUN_ram_02e38aec(&local_88);
          if (iVar5 != 0) {
            FUN_ram_02e6869e("[Disp][%s:%d] OSD(%d) init failed, ret = %d\n","DRV_DISP_InitUI",0x598
                             ,local_88,iVar5);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 3);
      FUN_ram_02e396a8();
      *(undefined1 *)(unaff_gp + 0x20250) = 1;
      return;
    }
  } while( true );
}
