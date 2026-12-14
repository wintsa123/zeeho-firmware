// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_000342d6、free、FUN_00023b40、FUN_00084080，使用字符串 "No hostapd driver wrapper available"，并访问全局量 DAT_000d01f4，根据条件分支处理。
// 名称：FUN_00019358
// 地址：0x19358
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019358(undefined4 *param_1)

{
  undefined4 uVar1;
  void *__ptr;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 local_f0;
  uint uStack_ec;
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  void *pvStack_dc;
  uint local_d8;
  int iStack_d4;
  undefined1 auStack_d0 [56];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;

  iVar8 = (int)DAT_000d01f4;
  piVar6 = *(int **)param_1[10];
  puVar10 = (undefined4 *)piVar6[0x147];
  iVar9 = piVar6[2];
  if ((puVar10 == (undefined4 *)0x0) || (puVar10[0x23] == 0)) {
    FUN_000337a0(5,"No hostapd driver wrapper available");
  }
  else {
    uStack_ec = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_f0 = 0;
    local_e0 = 0;
    local_d8 = 0;
    uVar7 = (uint)(byte)(*(byte *)(iVar9 + 0x2a0) | *(byte *)(iVar9 + 0x2a1) |
                         *(byte *)(iVar9 + 0x2a2) | *(byte *)(iVar9 + 0x2a3) |
                         *(byte *)(iVar9 + 0x2a4) | *(byte *)(iVar9 + 0x2a5));
    iVar3 = 0;
    piVar2 = &DAT_00091b74;
    if (uVar7 != 0) {
      uVar7 = iVar9 + 0x2a0;
    }
    while( true ) {
      pvStack_dc = (void *)uStack_ec;
      iStack_d4 = uStack_ec;
      if ((undefined4 *)*piVar2 == (undefined4 *)0x0) break;
      if (puVar10 == (undefined4 *)*piVar2) {
        iVar11 = iVar3 * 4;
        if ((*(int *)((int)DAT_000d01f4 + iVar3 * 4) == 0) && ((code *)puVar10[0x1b] != (code *)0x0)
           ) {
          uVar1 = (*(code *)puVar10[0x1b])(*param_1);
          *(undefined4 *)(iVar8 + iVar11) = uVar1;
          if (*(int *)((int)DAT_000d01f4 + iVar11) == 0) {
            FUN_000337a0(5,"Failed to initialize driver \'%s\'",*puVar10);
            return 0xffffffff;
          }
        }
        local_f0 = *(undefined4 *)((int)DAT_000d01f4 + iVar11);
        break;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    }
    local_e8 = piVar6[2];
    local_e0 = *(undefined4 *)(local_e8 + 0x284);
    local_e4 = *(undefined4 *)(piVar6[1] + 0x60);
    local_d8 = *(uint *)(*piVar6 + 0x24);
    if (local_d8 >> 0x1e == 0) {
      iVar8 = 0;
      uStack_ec = uVar7;
      pvStack_dc = (void *)FUN_000342d6(local_d8 << 2);
      if (pvStack_dc != (void *)0x0) {
        iVar11 = *piVar6;
        iVar3 = *(int *)(iVar11 + 0x24);
        for (; iVar3 != iVar8; iVar8 = iVar8 + 1) {
          iVar4 = *(int *)(*(int *)(*(int *)(iVar11 + 0x28) + iVar8 * 4) + 8);
          if (*(char *)(iVar4 + 0x11) != '\0') {
            *(int *)((int)pvStack_dc + iVar8 * 4) = iVar4 + 0x11;
          }
        }
        iStack_d4 = (int)piVar6 + 0x11;
        iVar8 = (**(code **)(piVar6[0x147] + 0x8c))(piVar6,&local_f0);
        piVar6[0x148] = iVar8;
        free(pvStack_dc);
        if (piVar6[0x148] != 0) {
          pcVar5 = (code *)((undefined4 *)piVar6[0x147])[0xe];
          if ((pcVar5 == (code *)0x0) || (iVar8 = (*pcVar5)(piVar6[0x148],auStack_d0), iVar8 != 0))
          {
            return 0;
          }
          param_1[0x10e] = local_98;
          param_1[0x10f] = uStack_94;
          param_1[0x110] = local_90;
          param_1[0x111] = uStack_8c;
          param_1[0x112] = local_60;
          param_1[0x113] = local_54;
          param_1[0x114] = local_50;
          param_1[0x115] = local_4c;
          param_1[0x116] = local_5c;
          FUN_00023b40(param_1);
          __ptr = (void *)FUN_00084080(*(undefined4 *)(iVar9 + 0x458),auStack_d0);
          if ((__ptr != (void *)0x0) &&
             ((*(code **)(piVar6[0x147] + 0x174) != (code *)0x0 &&
              (iVar8 = (**(code **)(piVar6[0x147] + 0x174))(piVar6[0x148],__ptr), iVar8 != 0)))) {
            FUN_000337a0(5,"set_wowlan failed");
          }
          free(__ptr);
          return 0;
        }
        FUN_000337a0(5,"%s driver initialization failed.",*(undefined4 *)piVar6[0x147]);
        piVar6[0x147] = 0;
      }
    }
  }
  return 0xffffffff;
}
