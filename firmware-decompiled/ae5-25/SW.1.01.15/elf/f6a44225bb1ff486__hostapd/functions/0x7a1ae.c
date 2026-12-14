// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a12c、FUN_000337a0、strlen、FUN_00045030、FUN_00045098，使用字符串 "SAE: No password available"，并访问全局量 LAB_0007a1e4，根据条件分支处理。
// 名称：FUN_0007a1ae
// 地址：0x7a1ae
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a1ae(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char *__s;
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  int local_2c;
  int local_28;
  undefined4 local_24;

  local_28 = 0;
  local_24 = 0;
  iVar6 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
  if (iVar6 == 0) {
    pcVar7 = (char *)0x0;
    bVar8 = 0;
LAB_0007a1e4:
    if (param_5 == 0) {
      bVar8 = 0;
    }
    else if (param_5 - 0x7eU < 2) {
      bVar8 = 1;
    }
  }
  else {
    pcVar7 = *(char **)(iVar6 + 0x88);
    bVar8 = *(byte *)(*(int *)(param_2 + 0x124) + 0x4a) & 1;
    if ((pcVar7 == (char *)0x0) || (*(int *)(*(int *)(param_1 + 8) + 0x44c) == 3))
    goto LAB_0007a1e4;
    bVar8 = 1;
  }
  __s = (char *)FUN_0007a12c(*(int *)(param_1 + 8),param_2,pcVar7,&local_2c,&local_28,&local_24);
  if (__s == (char *)0x0) {
LAB_0007a210:
    pcVar7 = "SAE: No password available";
LAB_0007a212:
    uVar1 = 2;
LAB_0007a214:
    FUN_000337a0(uVar1,pcVar7);
  }
  else {
    if (bVar8 == 0) {
      if (param_4 != 0) {
        sVar2 = strlen(__s);
        iVar6 = FUN_00045030(param_1 + 0x11,param_2 + 8,__s,sVar2,*(undefined4 *)(param_2 + 0x124));
        if (iVar6 < 0) {
          pcVar7 = "SAE: Could not pick PWE";
          goto LAB_0007a212;
        }
      }
    }
    else {
      if (local_28 == 0) goto LAB_0007a210;
      if ((param_4 != 0) &&
         (iVar6 = FUN_00045098(*(undefined4 *)(param_2 + 0x124),local_28,param_1 + 0x11,param_2 + 8,
                               0,local_24), iVar6 < 0)) goto LAB_0007a316;
    }
    if ((local_2c != 0) && (*(int *)(local_2c + 0x14) != 0)) {
      iVar6 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
      if (iVar6 == 0) {
        pcVar7 = "SAE: No temporary data allocated - cannot store VLAN ID";
        uVar1 = 3;
        goto LAB_0007a214;
      }
      *(int *)(iVar6 + 0x8c) = *(int *)(local_2c + 0x14);
    }
    if (pcVar7 == (char *)0x0) {
      iVar6 = 0x701;
    }
    else {
      sVar2 = strlen(pcVar7);
      iVar6 = sVar2 + 0x704;
    }
    iVar6 = FUN_00033cfc(iVar6);
    if (iVar6 != 0) {
      iVar3 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
      uVar1 = 0;
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0x84);
      }
      iVar3 = FUN_0004550e(*(int *)(param_2 + 0x124),iVar6,uVar1,pcVar7);
      if (-1 < iVar3) {
        uVar4 = 0;
        if (*(int *)(*(int *)(param_2 + 0x124) + 0x4c) != 0) {
          bVar8 = *(byte *)(*(int *)(param_2 + 0x124) + 0x4a);
          if ((int)((uint)bVar8 << 0x1e) < 0) {
            uVar4 = 0x7f;
          }
          else if ((bVar8 & 1) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0x7e;
          }
        }
        uVar5 = *(uint *)(*(int *)(param_1 + 8) + 0x46c);
        if ((-1 < (int)uVar5) && (uVar5 != uVar4)) {
          FUN_000337a0(3,"TESTING: Override SAE commit status code %u --> %d");
          uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x46c);
        }
        uVar1 = FUN_000798ac(param_1,param_2,param_2 + 8,param_3,3,1,uVar4,
                             *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4),"sae-send-commit"
                            );
        FUN_00033dac(iVar6);
        return uVar1;
      }
      FUN_00033dac(iVar6);
    }
  }
LAB_0007a316:
  iVar6 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
  if (iVar6 == 0) {
    uVar1 = 1;
  }
  else if (*(int *)(iVar6 + 0x88) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x7b;
  }
  return uVar1;
}
