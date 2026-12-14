// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c、FUN_0001f598，使用字符串 "<jemalloc>: Error allocating TSD for tcache_e…"，并访问全局量 DAT_0003ef4c，根据条件分支处理。
// 名称：FUN_0002b870
// 地址：0x2b870
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002b870(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,byte *param_5,
            int param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined1 local_59;
  undefined4 auStack_58 [3];
  undefined4 *local_4c;
  undefined4 auStack_48 [3];
  undefined4 *local_3c;
  undefined4 auStack_38 [3];
  undefined1 *local_2c;

  puVar7 = &DAT_0003ef4c;
  puVar1 = (undefined4 *)FUN_0000e878(DAT_0003ef4c);
  if (puVar1 != (undefined4 *)0x0) goto LAB_0002b8da;
  puVar8 = auStack_48;
  puVar9 = (undefined4 *)&DAT_0003e4a4;
  puVar1 = (undefined4 *)FUN_0001f320(&DAT_0003e4a4,puVar8);
  if (puVar1 != (undefined4 *)0x0) goto LAB_0002b8da;
  puVar1 = (undefined4 *)FUN_0001f448(8);
  local_3c = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)puVar1 = 0;
    puVar1[1] = 2;
    iVar6 = FUN_0000e88c(DAT_0003ef4c,puVar1);
    if (iVar6 == 0) goto LAB_0002b8d0;
    goto LAB_0002b8c4;
  }
LAB_0002b8ac:
  pcVar2 = "<jemalloc>: Error allocating TSD for tcache_enabled\n";
  do {
    while( true ) {
      FUN_0001f598(pcVar2);
      FUN_0000d860();
LAB_0002b8d0:
      FUN_0001f37e(puVar9,puVar8);
LAB_0002b8da:
      puVar8 = (undefined4 *)puVar1[1];
      if (puVar8 == (undefined4 *)0x2) break;
LAB_0002b944:
      bVar10 = puVar8 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)(uint)bVar10;
      local_59 = bVar10;
      if (param_5 == (byte *)0x0) goto LAB_0002bb04;
      if (param_6 != 1) {
        return 0x16;
      }
      puVar9 = (undefined4 *)(uint)*param_5;
      puVar4 = (undefined1 *)FUN_0000e878(*puVar7);
      if (puVar4 == (undefined1 *)0x0) {
        puVar8 = auStack_38;
        puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e4a4,puVar8);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = (undefined1 *)FUN_0001f448(8);
          local_2c = puVar4;
          if (puVar4 == (undefined1 *)0x0) goto LAB_0002b8ac;
          *puVar4 = 0;
          *(undefined4 *)(puVar4 + 4) = 2;
          iVar6 = FUN_0000e88c(*puVar7,puVar4);
          if (iVar6 != 0) goto LAB_0002b8c4;
          FUN_0001f37e(&DAT_0003e4a4,puVar8);
        }
      }
      *(undefined4 **)(puVar4 + 4) = puVar9;
      puVar8 = &DAT_0003ef54;
      puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
      if (puVar4 != (undefined1 *)0x0) {
LAB_0002ba1c:
        uVar5 = *(uint *)(puVar4 + 4);
        if (puVar9 == (undefined4 *)0x0) {
          if (uVar5 < 4) {
            if (uVar5 != 0) goto LAB_0002bb04;
          }
          else {
            FUN_0001eb8c();
          }
          puVar7 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
          if (puVar7 == (undefined4 *)0x0) {
            puVar9 = auStack_58;
            puVar7 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)FUN_0001f448(8);
              local_4c = puVar7;
              if (puVar7 == (undefined4 *)0x0) goto LAB_0002b9f6;
              *(undefined1 *)puVar7 = 0;
              puVar7[1] = 0;
              iVar6 = FUN_0000e88c(DAT_0003ef54,puVar7);
              if (iVar6 != 0) goto LAB_0002ba0c;
              FUN_0001f37e(&DAT_0003e498,puVar9);
            }
          }
          puVar7[1] = 1;
        }
        else {
          if (uVar5 != 1) goto LAB_0002bb04;
          puVar7 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
          if (puVar7 == (undefined4 *)0x0) {
            puVar9 = auStack_48;
            puVar7 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)FUN_0001f448(8);
              local_3c = puVar7;
              if (puVar7 == (undefined4 *)0x0) goto LAB_0002b9f6;
              *(undefined1 *)puVar7 = 0;
              puVar7[1] = 0;
              iVar6 = FUN_0000e88c(DAT_0003ef54,puVar7);
              if (iVar6 != 0) goto LAB_0002ba0c;
              FUN_0001f37e(&DAT_0003e498,puVar9);
            }
          }
          puVar7[1] = 0;
        }
        *(undefined1 *)puVar7 = 1;
LAB_0002bb04:
        if (param_3 != 0) {
          if (param_4 == (int *)0x0) {
            return 0;
          }
          if (*param_4 != 1) {
            FUN_0000d8a4(param_3,&local_59,*param_4 != 0);
            return 0x16;
          }
          *(bool *)param_3 = bVar10;
        }
        return 0;
      }
      puVar7 = auStack_38;
      puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar7);
      if (puVar4 != (undefined1 *)0x0) goto LAB_0002ba1c;
      puVar4 = (undefined1 *)FUN_0001f448(8);
      local_2c = puVar4;
      if (puVar4 == (undefined1 *)0x0) {
LAB_0002b9f6:
        pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
      }
      else {
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        iVar6 = FUN_0000e88c(DAT_0003ef54,puVar4);
        if (iVar6 == 0) {
          FUN_0001f37e(&DAT_0003e498,puVar7);
          goto LAB_0002ba1c;
        }
LAB_0002ba0c:
        pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
      }
    }
    puVar8 = (undefined4 *)(uint)DAT_0003b230;
    puVar3 = (undefined4 *)FUN_0000e878(*puVar7);
    if (puVar3 != (undefined4 *)0x0) {
LAB_0002b93e:
      puVar3[1] = puVar8;
      goto LAB_0002b944;
    }
    puVar9 = auStack_58;
    puVar3 = (undefined4 *)FUN_0001f320(&DAT_0003e4a4,puVar9);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0002b93e;
    puVar3 = (undefined4 *)FUN_0001f448(8);
    puVar1 = (undefined4 *)0x2;
    local_4c = puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0002b8ac;
    *(undefined1 *)puVar3 = 0;
    puVar3[1] = 2;
    iVar6 = FUN_0000e88c(*puVar7,puVar3);
    puVar1 = (undefined4 *)0x2;
    if (iVar6 == 0) {
      FUN_0001f37e(&DAT_0003e4a4,puVar9);
      goto LAB_0002b93e;
    }
LAB_0002b8c4:
    pcVar2 = "<jemalloc>: Error setting TSD for tcache_enabled\n";
  } while( true );
}
