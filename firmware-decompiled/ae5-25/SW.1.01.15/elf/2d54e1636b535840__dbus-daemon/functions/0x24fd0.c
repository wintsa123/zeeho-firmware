// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000246d8、FUN_0002cba0、FUN_0002471c、FUN_00024f80、FUN_000247b0，操作全局量 LAB_00025110、LAB_00025160，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024fd0
// 地址：0x24fd0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_00024fd0(int param_1,char *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            uint param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_88;
  uint local_84;
  int local_7c;
  int local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined1 uStack_64;
  byte local_63;
  int local_54;
  int local_4c;
  undefined1 auStack_48 [16];
  int local_38;
  int iStack_34;

  uVar6 = (param_7 ^ 1) & 1;
  do {
    iVar2 = FUN_000246d8(param_2);
    if (iVar2 == 0) {
      return 1;
    }
    iVar3 = FUN_0002cba0();
    if (iVar3 == 0) {
      FUN_0002471c(param_2,auStack_48);
      uVar8 = uVar6;
      if (param_3 == 0) {
        uVar8 = 0;
      }
      if (((uVar8 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1e))) &&
         (*(int *)(param_3 + 0x10) < *(int *)(param_2 + 0x10))) {
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
      }
      iVar2 = FUN_00024f80(param_1,iVar2,auStack_48);
joined_r0x0002525e:
      if (iVar2 == 0) goto LAB_00025110;
    }
    else {
      uVar8 = (uint)(param_3 != 0);
      if ((((uVar8 & uVar6) == 0) || (*(int *)(param_2 + 0x10) != *(int *)(param_3 + 0x10))) ||
         ((*(int *)(param_2 + 4) != *(int *)(param_3 + 4) ||
          (*(int *)(param_2 + 8) != *(int *)(param_3 + 8))))) {
        FUN_000247b0(param_2,&uStack_64);
        uVar7 = param_7;
        if (iVar2 == 0x61) goto LAB_00025160;
        local_78 = -1;
        local_7c = -1;
LAB_00025032:
        FUN_00024ae0(&uStack_64,&local_70,&uStack_6c,&local_68);
        local_88 = (uVar7 ^ 1) & uVar8;
        if (local_88 == 0) {
          local_84 = (*(byte *)(param_1 + 2) & 3) >> 1;
          local_88 = (uVar7 ^ 1) & 1;
        }
        else {
          bVar1 = *(byte *)(param_1 + 2);
          uVar5 = (uint)bVar1;
          uVar7 = uVar5 & 2;
          if ((bVar1 & 2) == 0) {
            if (*(int *)(param_3 + 0x10) < local_54) {
              *(byte *)(param_1 + 2) = bVar1 | 2;
              local_84 = local_88;
            }
            else {
              local_84 = (uVar5 & 3) >> 1;
            }
          }
          else {
            local_84 = (uVar5 & 3) >> 1;
            uVar7 = 0;
          }
        }
      }
      else {
        FUN_000247b0(param_2,&uStack_64);
        if (iVar2 == 0x61) {
          uVar7 = 1;
LAB_00025160:
          local_7c = (local_4c - ((local_63 & 0xf) >> 1)) + -4;
          local_78 = local_4c;
          goto LAB_00025032;
        }
        FUN_00024ae0(&uStack_64,&local_70,&uStack_6c,&local_68);
        local_84 = (*(byte *)(param_1 + 2) & 3) >> 1;
        uVar7 = 1;
        local_78 = -1;
        local_88 = 0;
        local_7c = -1;
      }
      iVar3 = FUN_00024b2c(param_1,iVar2,local_70,uStack_6c,local_68,auStack_48,0);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_00024fd0(auStack_48,&uStack_64,param_3,param_4,param_5,param_6,uVar7),
         iVar3 == 0)) goto LAB_00025110;
      if (local_88 == 0) {
        uVar7 = (uint)*(byte *)(param_1 + 2);
LAB_00025098:
        local_88 = (uVar7 & 3) >> 1;
      }
      else {
        if (param_3 == 0) {
          iVar2 = FUN_00024efc(param_1,auStack_48);
          goto joined_r0x0002525e;
        }
        uVar7 = (uint)*(byte *)(param_1 + 2);
        if (((int)(uVar7 << 0x1e) < 0) || (local_54 <= *(int *)(param_3 + 0x10))) goto LAB_00025098;
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
      }
      iVar3 = FUN_00024efc(param_1,auStack_48);
      if (iVar3 == 0) goto LAB_00025110;
      if ((uVar8 & (local_84 ^ 1)) != 0) {
        if (iVar2 != 0x61) {
          local_88 = 0;
        }
        if (param_6 == 0) {
          local_88 = 0;
        }
        if (local_88 != 0) {
          uVar7 = (*(int *)(param_3 + 0x10) - local_78) + param_5 + (local_38 - iStack_34);
          uVar8 = *(uint *)(**(int **)(param_2 + 0xc) + local_7c);
          if (*param_2 != 'l') {
            uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
          }
          if (uVar7 != uVar8) {
            piVar4 = (int *)FUN_00030594(8);
            if (piVar4 == (int *)0x0) {
LAB_00025110:
              if (param_6 != 0) {
                FUN_00024518(param_6,0);
              }
              return 0;
            }
            piVar4[1] = uVar7;
            *piVar4 = local_7c;
            iVar2 = FUN_0002f9f0(param_6,piVar4);
            if (iVar2 == 0) {
              FUN_000305a8(piVar4);
              goto LAB_00025110;
            }
          }
        }
      }
    }
    FUN_000248e4(param_2);
  } while( true );
}
