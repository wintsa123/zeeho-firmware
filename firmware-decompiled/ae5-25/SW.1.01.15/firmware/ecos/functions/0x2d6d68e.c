// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cbce、FUN_ram_02d1a134、FUN_ram_02e6869e、s、FUN_ram_02d6c52e，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6d7c6，根据条件分支处理。
// 名称：FUN_ram_02d6d68e
// 地址：0x2d6d68e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6d68e(int param_1)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int unaff_gp;
  undefined1 uStack_47;
  char local_46;
  char local_45;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;

  *(undefined1 *)(param_1 + 0x85) = 1;
  do {
    if ((*(char *)(param_1 + 0x31) != '\0') || (iVar4 = FUN_ram_02d6cbce(&uStack_47), iVar4 < 0)) {
      *(undefined1 *)(param_1 + 0x31) = 0;
      FUN_ram_02d1a134();
      return;
    }
    if (param_1 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x1aa,"_DVDVR_Polling_OnPolling250ms")
      ;
    }
    else if ((*(uint *)(*(int *)(unaff_gp + -0x254c) + 100) >> 1 & 1) == 0) {
      local_45 = '\0';
      local_40 = 0;
      local_3c = 0;
      FUN_ram_02d6cbce(&local_45);
      if ((((local_45 == '\x04') && (*(int *)(param_1 + 0x68) == 0)) &&
          (uVar5 = FUN_ram_02d6c52e(*(undefined4 *)(param_1 + 0x24),&local_40), uVar2 = local_40,
          uVar5 == 0)) && (local_40 != 0 || local_3c != 0)) {
        FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x14),0xffffffff);
        piVar9 = *(int **)(param_1 + 0x7c);
        iVar4 = *(int *)(*piVar9 + 8) + (uint)*(ushort *)(piVar9 + 2) * 0x14;
        uVar7 = 0;
        for (uVar1 = *(ushort *)((int)piVar9 + 10); (uint)uVar1 < (uint)*(ushort *)(piVar9 + 2);
            uVar1 = uVar1 + 1) {
          uVar7 = uVar7 + *(ushort *)(*(int *)(*piVar9 + 8) + (uint)uVar1 * 0x14 + -0x10) & 0xffff;
        }
        local_44 = uVar5;
        FUN_ram_02db3ac6(*(undefined4 *)(param_1 + 0x24),&local_44);
        uVar1 = *(ushort *)(piVar9 + 5);
        iVar8 = uVar1 - uVar7;
        if ((local_44 == 0x10) || (local_44 == 0x40)) {
          if ((1 < iVar8) &&
             (uVar2 < (uint)(*(int *)(*(int *)(iVar4 + -4) + (iVar8 + 0x3fffffff) * 4) -
                            *(int *)(iVar4 + -0xc)))) {
            sVar3 = uVar1 - 1;
            goto LAB_ram_02d6d7c6;
          }
        }
        else if ((iVar8 < (int)(uint)*(ushort *)(iVar4 + -0x10)) &&
                ((uint)(*(int *)(*(int *)(iVar4 + -4) + iVar8 * 4) - *(int *)(iVar4 + -0xc)) <=
                 uVar2)) {
          sVar3 = uVar1 + 1;
LAB_ram_02d6d7c6:
          *(short *)(piVar9 + 5) = sVar3;
          (**(code **)(param_1 + 0x2c))
                    (2,0,*(undefined4 *)(param_1 + 0x28),*(code **)(param_1 + 0x2c));
        }
        FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x14));
      }
      local_44 = 0;
      local_46 = '\0';
      local_45 = '\0';
      iVar4 = *(int *)(param_1 + 0x7c);
      FUN_ram_02d6cbce(&local_46);
      if (local_46 == '\x04') {
        iVar8 = FUN_ram_02d6d620(&local_45);
        if (iVar8 == 0) {
          if ((local_45 == '\x02') &&
             (FUN_ram_02d6c7de(&local_44), *(uint *)(param_1 + 0x54) <= local_44)) {
            puVar6 = (uint *)(param_1 + 100);
            *puVar6 = *puVar6 | 4;
            if ((*puVar6 & 0x30003) == 0) {
              FUN_ram_02d6f1e8();
              local_40 = 0x2000b;
              local_3c = (uint)*(byte *)(iVar4 + 6);
              local_38 = *(undefined4 *)(param_1 + 0x50);
              iVar4 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 8),&local_40,0xc);
              if (iVar4 == 0) {
                FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
              }
              else {
                FUN_ram_02d6fbe8();
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x187,
                                 "_DVDVR_Polling_ProcessRepeatABMonitor");
                FUN_ram_02e6869e("[-VR/Polling] Send Repeat AB fail...\n");
              }
            }
            *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffffffb;
          }
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x169,
                           "_DVDVR_Polling_ProcessRepeatABMonitor");
        }
      }
      local_45 = '\0';
      local_44 = local_44 & 0xffffff00;
      iVar4 = *(int *)(param_1 + 0x7c);
      FUN_ram_02d6cbce(&local_45);
      if ((local_45 == '\x04') && (*(int *)(param_1 + 0x68) == 0)) {
        FUN_ram_02d6d518(&local_44);
        if (((char)local_44 == '\x01') && (*(short *)(iVar4 + 0x14) != *(short *)(param_1 + 0x4c)))
        {
          puVar6 = (uint *)(param_1 + 100);
          *puVar6 = *puVar6 | 4;
          if ((*puVar6 & 0x30003) == 0) {
            FUN_ram_02d6f1e8();
            local_40 = 0x20009;
            local_3c = (uint)*(ushort *)(param_1 + 0x4c);
            iVar4 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 8),&local_40,0xc);
            if (iVar4 == 0) {
              FUN_ram_02d6d670();
              FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
            }
            else {
              FUN_ram_02d6fbe8();
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x123,
                               "_DVDVR_Polling_ProcessRepeatChapterMonitor");
              FUN_ram_02e6869e("[-VR/Polling] Send Repeat Chapter fail...\n");
            }
          }
          *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffffffb;
        }
      }
    }
    *(uint *)(param_1 + 0x34) = (uint)(*(int *)(param_1 + 0x34) == 0);
    FUN_ram_02d1aff2(0xfa);
  } while( true );
}
