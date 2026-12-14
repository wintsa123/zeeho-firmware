// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000cbd4c、scans、memset、FUN_000252ba，使用字符串 "Already sched scanning"，并访问全局量 LAB_000d5ab2，根据条件分支处理。
// 名称：FUN_000d59a6
// 地址：0xd59a6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d59a6(int param_1)

{
  longlong lVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  uint local_100 [34];
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  void *local_68;
  void *local_64;
  int local_60;
  void *local_58;
  uint *local_50;
  int local_4c;
  undefined4 local_48;

  if (*(int *)(param_1 + 0x31c) == 0) {
    return -1;
  }
  uVar8 = *(uint *)(param_1 + 0x30c);
  if ((int)uVar8 < 0x11) {
    if (uVar8 == 0) {
      return -1;
    }
  }
  else {
    uVar8 = 0x10;
  }
  if ((*(int **)(param_1 + 0xcc))[7] != 0) {
    return -1;
  }
  *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) & 0xfe;
  if (*(int *)(param_1 + 0x1cc) != 0) {
    FUN_00020a34(param_1,2,"Already sched scanning");
    return 0;
  }
  iVar9 = 0;
  bVar2 = false;
  for (piVar7 = (int *)**(int **)(param_1 + 0xcc); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    iVar5 = FUN_000cbd4c(param_1,piVar7);
    if ((iVar5 == 0) && (piVar7[0x28] == 0)) {
      bVar2 = true;
    }
    else {
      iVar5 = FUN_000cbd4c(param_1,piVar7);
      if ((iVar5 == 0) && (piVar7[5] != 0)) {
        iVar9 = iVar9 + 1;
      }
    }
    iVar5 = FUN_000cbd4c(param_1,piVar7);
    if ((iVar5 == 0) && (piVar7[0x24] == 0x200)) {
      FUN_00020a34(param_1,2,"Use normal scan instead of sched_scan for WPS");
      return -1;
    }
  }
  if (bVar2) {
    iVar9 = iVar9 + 1;
  }
  if ((*(int *)(param_1 + 0x268) < 3) &&
     ((iVar9 <= *(int *)(param_1 + 0x308) || ((int)uVar8 <= *(int *)(param_1 + 0x308))))) {
    FUN_00020a34(param_1,2,
                 "Use normal scan instead of sched_scan for initial scans (normal_scans=%d)");
    return -1;
  }
  memset(local_100 + 2,0,0xd0);
  lVar1 = (ulonglong)*(uint *)(param_1 + 800) * 0x24;
  if ((int)((ulonglong)lVar1 >> 0x20) == 0) {
    local_68 = (void *)FUN_000252ba(*(uint *)(param_1 + 800) * 0x24,(int)lVar1);
  }
  else {
    local_68 = (void *)0x0;
  }
  uVar10 = *(uint *)(param_1 + 0x1c0);
  if ((uVar10 & 0xfffffffd) == 0) {
    FUN_000ccbc0(param_1,3);
  }
  puVar11 = *(uint **)(param_1 + 0xcd8);
  if (puVar11 == (uint *)0x0) {
    if (*(int **)(param_1 + 0x158) == (int *)0x0) {
LAB_000d5ab2:
      FUN_00020a34(param_1,2,"Beginning of SSID list");
      *(uint *)(param_1 + 0x15c) = uVar8 << 1;
      *(undefined4 *)(param_1 + 0x160) = 1;
      piVar7 = (int *)**(int **)(param_1 + 0xcc);
      *(int **)(param_1 + 0x158) = piVar7;
    }
    else {
      piVar7 = (int *)**(int **)(param_1 + 0xcc);
      do {
        if (piVar7 == (int *)0x0) goto LAB_000d5ab2;
        bVar12 = *(int **)(param_1 + 0x158) != piVar7;
        piVar7 = (int *)*piVar7;
      } while (bVar12);
      if (piVar7 == (int *)0x0) goto LAB_000d5ab2;
    }
    if (bVar2) {
      FUN_00020a34(param_1,2,"Add wildcard SSID to sched_scan");
      local_78 = local_78 + 1;
    }
    for (; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      iVar9 = FUN_000cbd4c(param_1,piVar7);
      if (iVar9 == 0) {
        if (local_64 < *(void **)(param_1 + 800)) {
          if ((local_68 != (void *)0x0) && (piVar7[4] != 0)) {
            if (piVar7[5] == 0) goto LAB_000d5c2a;
            uVar4 = FUN_0001fc60();
            FUN_00020a34(param_1,2,"add to filter ssid: %s",uVar4);
            memcpy((void *)((int)local_64 * 0x24 + (int)local_68),(void *)piVar7[4],piVar7[5]);
            iVar9 = (int)local_64 * 0x24;
            local_64 = (void *)((int)local_64 + 1);
            *(int *)((int)local_68 + iVar9 + 0x20) = piVar7[5];
          }
        }
        else if ((local_68 != (void *)0x0) && (piVar7[4] != 0)) {
LAB_000d5c2a:
          if (piVar7[5] != 0) {
            FUN_00020a34(param_1,2,"Not enough room for SSID filter for sched_scan - drop filter");
            free(local_68);
            local_64 = (void *)0x0;
            local_68 = (void *)0x0;
          }
        }
        if (((piVar7[0x28] != 0) && (piVar7[4] != 0)) && (piVar7[5] != 0)) {
          if (local_78 == uVar8) goto LAB_000d5bc2;
          uVar4 = FUN_0001fc60();
          FUN_00020a34(param_1,2,"add to active scan ssid: %s",uVar4);
          uVar6 = local_78 + 1;
          local_100[local_78 * 2 + 2] = piVar7[4];
          iVar9 = local_78 * 2;
          local_78 = uVar6;
          local_100[iVar9 + 3] = piVar7[5];
          if (uVar8 <= uVar6) {
            *(int **)(param_1 + 0x158) = piVar7;
            goto LAB_000d5bba;
          }
        }
      }
      *(int **)(param_1 + 0x158) = piVar7;
    }
LAB_000d5bc0:
    piVar7 = (int *)0x0;
    goto LAB_000d5bc2;
  }
  iVar9 = 0;
  piVar7 = (int *)0x0;
  goto LAB_000d5c8c;
  while ((iVar9 = FUN_000cbd4c(param_1,piVar7), iVar9 != 0 || (piVar7[0x28] == 0))) {
LAB_000d5bba:
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) goto LAB_000d5bc0;
  }
LAB_000d5bc2:
  pvVar3 = local_64;
  if (local_64 == (void *)0x0) {
    free(local_68);
    local_68 = pvVar3;
  }
  iVar9 = FUN_000d5482(param_1);
  if (iVar9 != 0) {
    local_74 = *(undefined4 *)(iVar9 + 8);
    local_70 = *(undefined4 *)(iVar9 + 4);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + 0x158);
  if (iVar5 != 0) {
    local_60 = iVar5;
  }
  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x164) != 0) && (local_6c == 0)) {
    FUN_00020a34(param_1,2,"Optimize scan based on conf->freq_list");
    FUN_0001ff7e(&local_6c,*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x164));
  }
  puVar11 = local_100 + 2;
LAB_000d5c8c:
  *(undefined4 *)(param_1 + 0x164) = 0;
  local_4c = *(int *)(param_1 + 0x16c);
  if (local_4c == 1) {
LAB_000d5caa:
    local_50 = *(uint **)(param_1 + 0x168);
  }
  else {
    if (local_4c == 0) {
      local_100[0] = *(uint *)(*(int *)(param_1 + 0xcc) + 0x2a4);
      if (local_100[0] == 0) {
        local_100[0] = 10;
      }
      if (*(uint *)(param_1 + 0x314) < local_100[0]) {
        FUN_000204c8(4,"Scan interval too long(%u), use the maximum allowed(%u)");
        local_100[0] = *(uint *)(param_1 + 0x314);
      }
      local_100[1] = 0;
      local_50 = local_100;
    }
    else {
      if ((piVar7 == (int *)0x0) && (*(int *)(param_1 + 0x160) != 0)) goto LAB_000d5caa;
      FUN_00020a34(param_1,2,"Too many SSIDs. Default to using single scheduled_scan plan");
      local_50 = (uint *)(*(int *)(param_1 + 0x168) + (*(int *)(param_1 + 0x16c) + 0x1fffffff) * 8);
    }
    local_4c = 1;
  }
  local_48 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2a8);
  if ((piVar7 == (int *)0x0) && (*(int *)(param_1 + 0x160) != 0)) {
    FUN_00020a34(param_1,2,"Starting sched scan after %u seconds (no timeout)");
  }
  else {
    FUN_00020a34(param_1,2,"Starting sched scan after %u seconds: interval %u timeout %d",local_48,
                 *local_50,*(undefined4 *)(param_1 + 0x15c));
  }
  FUN_000d577e(param_1,puVar11);
  if ((*(int *)(param_1 + 0xd88) << 0x1e < 0) && (*(uint *)(param_1 + 0x1c0) < 4)) {
    FUN_000d540c(local_100 + 2,*(undefined4 *)(param_1 + 0xd90));
  }
  FUN_000d5398(param_1,puVar11);
  iVar5 = FUN_000d596a();
  FUN_00020f40(iVar9);
  free(local_68);
  free(local_58);
  if (iVar5 == 0) {
    if ((piVar7 != (int *)0x0) || (*(int *)(param_1 + 0x160) == 0)) {
      *(undefined4 *)(param_1 + 0x164) = 0;
      FUN_000256e6(*(undefined4 *)(param_1 + 0x15c),0,&LAB_000d5938_1,param_1,0);
      *(undefined4 *)(param_1 + 0x160) = 0;
      uVar10 = *local_50 * 2;
      uVar6 = *(int *)(param_1 + 0x15c) / 2;
      *(uint *)(param_1 + 0x15c) = uVar6;
      *local_50 = uVar10;
      if ((uVar6 < uVar10) || (*(uint *)(param_1 + 0x314) < uVar10)) {
        *local_50 = 10;
        *(uint *)(param_1 + 0x15c) = uVar8 << 1;
      }
      if (piVar7 != (int *)0x0) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  else {
    FUN_00020a34(param_1,4,"Failed to initiate sched scan");
    if (*(uint *)(param_1 + 0x1c0) != uVar10) {
      FUN_000ccbc0(param_1,uVar10);
    }
  }
  return iVar5;
}
