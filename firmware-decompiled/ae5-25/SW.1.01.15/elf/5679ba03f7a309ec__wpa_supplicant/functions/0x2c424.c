// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、FUN_0002bc2c、snprintf，使用字符串 "DPP: Peer channel %u MHz not supported"，并访问全局量 LAB_0002c434，根据条件分支处理。
// 名称：FUN_0002c424
// 地址：0x2c424
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c424(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  char *param0;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  char local_e8 [190];
  undefined1 auStack_2a [6];

  if (param_3 == 0) {
    if (param_2 != 0) {
      *(int *)(param_1 + 0x100) = param_2;
      *(undefined4 *)(param_1 + 0x178) = 1;
      *(int *)(param_1 + 0x180) = param_2;
      return 0;
    }
LAB_0002c434:
    uVar1 = 0xffffffff;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar8 + 0xa0) == 0) {
      *(undefined4 *)(param_1 + 0x178) = 0;
      if (param_4 == 0) {
        *(undefined4 *)(param_1 + 0x100) = 0x96c;
        *(undefined4 *)(param_1 + 0x104) = 0x985;
        *(undefined4 *)(param_1 + 0x108) = 0x99e;
        *(undefined4 *)(param_1 + 0x178) = 3;
      }
      else {
        for (uVar9 = 0; uVar9 < param_4; uVar9 = uVar9 + 1 & 0xffff) {
          iVar8 = uVar9 * 0x19c + param_3;
          iVar11 = *(int *)(iVar8 + 4);
          for (iVar4 = 0; iVar4 < iVar11; iVar4 = iVar4 + 1) {
            iVar5 = iVar4 * 0x68 + *(int *)(iVar8 + 8);
            if ((*(uint *)(iVar5 + 8) & 0xb) == 0) {
              iVar2 = *(int *)(iVar5 + 4);
              iVar12 = *(int *)(param_1 + 0x178);
              iVar5 = iVar12;
              do {
                if (iVar5 == 0) {
                  *(int *)(param_1 + 0x178) = iVar12 + 1;
                  *(int *)(param_1 + (iVar12 + 0x40) * 4) = iVar2;
                  if (iVar12 + 1 == 0x1e) {
                    uVar9 = param_4;
                    goto LAB_0002c5d2;
                  }
                  break;
                }
                iVar5 = iVar5 + -1;
              } while (iVar2 != *(int *)(param_1 + 0x100 + iVar5 * 4));
            }
          }
LAB_0002c5d2:
        }
        if (*(int *)(param_1 + 0x178) == 0) goto LAB_0002c434;
      }
    }
    else {
      piVar10 = (int *)(iVar8 + 0x28);
      for (uVar9 = 0; iVar4 = *(int *)(param_1 + 0x178), uVar9 < *(uint *)(iVar8 + 0xa0);
          uVar9 = uVar9 + 1) {
        iVar5 = *piVar10;
        iVar11 = iVar4;
        while (iVar11 != 0) {
          iVar11 = iVar11 + -1;
          if (iVar5 == *(int *)(param_1 + 0x100 + iVar11 * 4)) goto LAB_0002c4a0;
        }
        if (param_4 == 0) {
LAB_0002c4e4:
          *(int *)(param_1 + 0x178) = iVar4 + 1;
          *(int *)(param_1 + (iVar4 + 0x40) * 4) = iVar5;
        }
        else {
          iVar11 = param_3;
          for (uVar6 = 0; (uVar6 & 0xffff) < param_4; uVar6 = uVar6 + 1) {
            for (iVar12 = 0; iVar12 < *(int *)(iVar11 + 4); iVar12 = iVar12 + 1) {
              iVar2 = iVar12 * 0x68 + *(int *)(iVar11 + 8);
              if ((iVar5 == *(int *)(iVar2 + 4)) && ((*(uint *)(iVar2 + 8) & 0xb) == 0))
              goto LAB_0002c4e4;
            }
            iVar11 = iVar11 + 0x19c;
          }
          FUN_000204c8(2,"DPP: Peer channel %u MHz not supported");
        }
LAB_0002c4a0:
        piVar10 = piVar10 + 1;
      }
      if (iVar4 == 0) {
        FUN_000204c8(3,"DPP: No available channels for initiating DPP Authentication");
        goto LAB_0002c434;
      }
      *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x100);
    }
    puVar7 = (uint *)(param_1 + 0x100);
    FUN_0002bc2c(puVar7,*(undefined4 *)(param_1 + 0x178),0x99e);
    FUN_0002bc2c(puVar7,*(undefined4 *)(param_1 + 0x178),0x96c);
    FUN_0002bc2c(puVar7,*(undefined4 *)(param_1 + 0x178),0x985);
    *(undefined4 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x100);
    param0 = local_e8;
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x178); uVar9 = uVar9 + 1) {
      puVar3 = (undefined1 *)snprintf(param0,(size_t)(auStack_2a + -(int)param0)," %u",*puVar7);
      if (((int)puVar3 < 0) || (auStack_2a + -(int)param0 <= puVar3)) break;
      param0 = param0 + (int)puVar3;
      puVar7 = puVar7 + 1;
    }
    *param0 = '\0';
    FUN_000204c8(2,"DPP: Possible frequencies for initiating:%s",local_e8);
    uVar1 = 0;
  }
  return uVar1;
}
