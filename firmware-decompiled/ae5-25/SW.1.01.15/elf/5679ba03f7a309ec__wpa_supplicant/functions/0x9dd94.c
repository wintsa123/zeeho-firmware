// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000c47a8、FUN_000204c8、FUN_0009d640、FUN_0009d74c、FUN_0009d792，使用字符串 "DFS: No current_mode information - assume no …"，并访问全局量 DAT_0014422c，根据条件分支处理。
// 名称：FUN_0009dd94
// 地址：0x9dd94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009dd94(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c [2];

  iVar2 = FUN_000c47a8(*(undefined4 *)(param_1 + 0x474));
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x464) == 0) {
      FUN_000204c8(2,
                   "DFS: No current_mode information - assume no need to perform DFS operations by hostapd"
                  );
    }
    else {
      *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
      while( true ) {
        iVar2 = FUN_0009d640(param_1,auStack_30);
        if (iVar2 == -1) {
          return 0xffffffff;
        }
        iVar3 = FUN_0009d74c(*(undefined4 *)(param_1 + 0xc),auStack_34);
        iVar11 = iVar2 * 0x68;
        uVar9 = 0;
        iVar4 = iVar11;
        for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x464) + 8) + iVar4;
          if ((*(int *)(iVar6 + 8) << 0x1c < 0) && (uVar8 = *(uint *)(iVar6 + 0x20), uVar9 < uVar8))
          {
            uVar9 = uVar8;
          }
          iVar4 = iVar4 + 0x68;
        }
        *(uint *)(param_1 + 0x4d4) = uVar9;
        iVar4 = FUN_0009d792(*(int *)(param_1 + 0x464),iVar2,iVar3);
        FUN_000204c8(2,"DFS %d channels required radar detection",iVar4);
        if (iVar4 == 0) break;
        iVar2 = FUN_0009d7b6(*(undefined4 *)(param_1 + 0x464),iVar2,iVar3);
        if (iVar2 == 0) {
          puVar7 = &DAT_0014422c;
        }
        else {
          puVar7 = &DAT_00136cf9;
        }
        FUN_000204c8(2,"DFS all channels available, (SKIP CAC): %s",puVar7);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = 0;
        iVar4 = 0;
        while (iVar2 < iVar3) {
          iVar2 = iVar2 + 1;
          iVar10 = *(int *)(*(int *)(param_1 + 0x464) + 8) + iVar11;
          iVar11 = iVar11 + 0x68;
          uVar9 = *(uint *)(iVar10 + 8);
          if ((int)(uVar9 << 0x1f) < 0) {
            iVar4 = iVar4 + 1;
          }
          if ((uVar9 & 0x300) == 0x200) {
            iVar4 = iVar4 + 1;
          }
        }
        if (iVar4 == 0) {
          puVar7 = &DAT_0014422c;
        }
        else {
          puVar7 = &DAT_00136cf9;
        }
        FUN_000204c8(2,"DFS %d chans unavailable - choose other channel: %s",iVar4,puVar7);
        if (iVar4 == 0) {
          FUN_0008812c(param_1,5);
          FUN_000204c8(2,"DFS start CAC on %d MHz",*(undefined4 *)(param_1 + 0x474));
          iVar2 = *(int *)(param_1 + 0xc);
          FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
                       "DFS-CAC-START freq=%d chan=%d sec_chan=%d, width=%d, seg0=%d, seg1=%d, cac_time=%ds"
                       ,*(undefined4 *)(param_1 + 0x474),*(undefined1 *)(iVar2 + 0x19),
                       *(undefined4 *)(iVar2 + 0x124),*(undefined1 *)(iVar2 + 0x140),
                       *(undefined1 *)(iVar2 + 0x141),*(undefined1 *)(iVar2 + 0x142),
                       *(uint *)(param_1 + 0x4d4) / 1000);
          iVar2 = *(int *)(param_1 + 0xc);
          iVar2 = FUN_0009188a(param_1,*(undefined4 *)(iVar2 + 0x40),
                               *(undefined4 *)(param_1 + 0x474),*(undefined1 *)(iVar2 + 0x19),
                               *(undefined4 *)(iVar2 + 0x120),*(undefined4 *)(iVar2 + 0x138),
                               *(undefined4 *)(iVar2 + 0x154),*(undefined4 *)(iVar2 + 0x124),
                               *(undefined1 *)(iVar2 + 0x140),*(undefined1 *)(iVar2 + 0x141),
                               *(undefined1 *)(iVar2 + 0x142));
          if (iVar2 == 0) {
            return 0;
          }
          FUN_000204c8(5,"DFS start_dfs_cac() failed, %d",iVar2);
          return 0xffffffff;
        }
        local_2c[0] = 0;
        local_36 = 0;
        local_35 = 0;
        puVar5 = (undefined2 *)FUN_0009db6c(param_1,local_2c,&local_36,&local_35,0);
        if (puVar5 == (undefined2 *)0x0) {
          FUN_000204c8(5,"could not get valid channel");
          FUN_0008812c(param_1,5);
          return 0;
        }
        uVar1 = *puVar5;
        *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(puVar5 + 2);
        iVar2 = *(int *)(param_1 + 0xc);
        *(char *)(iVar2 + 0x19) = (char)uVar1;
        *(undefined4 *)(iVar2 + 0x124) = local_2c[0];
        *(undefined1 *)(iVar2 + 0x141) = local_36;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x142) = local_35;
      }
    }
  }
  return 1;
}
