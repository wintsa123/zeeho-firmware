// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000d5e4a、FUN_000d5ff4、FUN_00073e28、FUN_00073f0e、FUN_00073dc0，使用字符串 "WPS: AP %02x:%02x:%02x:%02x:%02x:%02x type %d…"，并访问全局量 DAT_001718ec，根据条件分支处理。
// 名称：FUN_00072f5c
// 地址：0x72f5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00072f5c(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  int local_30 [3];

  for (uVar14 = 0; uVar14 < (uint)param_2[1]; uVar14 = uVar14 + 1) {
    iVar12 = *(int *)(*param_2 + uVar14 * 4);
    iVar6 = FUN_000d5e4a(iVar12,0x50f204);
    if ((iVar6 != 0) && (iVar6 = FUN_000d5ff4(iVar12,0x50f204), iVar6 != 0)) {
      uVar3 = FUN_00073e28(iVar6,param_1 + 0x44,1);
      if (uVar3 != 2) {
        uVar3 = (uint)(uVar3 == 1);
      }
      puVar4 = (undefined4 *)FUN_00073f0e(iVar6);
      uVar7 = FUN_00073dc0(iVar6);
      iVar15 = FUN_000712a0(param_1,(undefined4 *)(iVar12 + 4));
      if (iVar15 == 0) {
        uVar8 = *(int *)(param_1 + 0xce8) + 1;
        if (((int)((ulonglong)uVar8 * 0x2c >> 0x20) == 0) &&
           (pvVar5 = realloc(*(void **)(param_1 + 0xce4),uVar8 * 0x2c), pvVar5 != (void *)0x0)) {
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(void **)(param_1 + 0xce4) = pvVar5;
          iVar15 = *(int *)(param_1 + 0xce8) * 0x2c;
          *(int *)(param_1 + 0xce8) = *(int *)(param_1 + 0xce8) + 1;
          puVar11 = (undefined4 *)((int)pvVar5 + iVar15);
          *puVar11 = 0;
          puVar11[1] = uVar2;
          puVar11[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar11[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar11[6] = 0;
          puVar11[7] = uVar2;
          puVar11[8] = 0;
          puVar11[9] = uVar2;
          puVar11[4] = 0;
          puVar11[5] = uVar2;
          puVar11[9] = 0;
          puVar11[10] = uVar2;
          *(undefined4 *)((int)pvVar5 + iVar15) = *(undefined4 *)(iVar12 + 4);
          uVar1 = *(undefined2 *)(iVar12 + 8);
          puVar11[2] = uVar3;
          *(undefined2 *)(puVar11 + 1) = uVar1;
          puVar11[6] = uVar7;
          if (puVar4 != (undefined4 *)0x0) {
            puVar16 = puVar11 + 7;
            puVar9 = puVar4;
            do {
              puVar10 = puVar9 + 2;
              uVar7 = puVar9[1];
              *puVar16 = *puVar9;
              puVar16[1] = uVar7;
              puVar16 = puVar16 + 2;
              puVar9 = puVar10;
            } while (puVar10 != puVar4 + 4);
          }
          FUN_000204c8(2,"WPS: AP %02x:%02x:%02x:%02x:%02x:%02x type %d added",
                       *(undefined1 *)((int)pvVar5 + iVar15),*(undefined1 *)((int)puVar11 + 1),
                       *(undefined1 *)((int)puVar11 + 2),*(undefined1 *)((int)puVar11 + 3),
                       *(undefined1 *)(puVar11 + 1),*(undefined1 *)((int)puVar11 + 5),uVar3);
        }
      }
      else {
        if (*(uint *)(iVar15 + 8) != uVar3) {
          FUN_000204c8(2,"WPS: AP %02x:%02x:%02x:%02x:%02x:%02x changed type %d -> %d",
                       *(undefined1 *)(iVar12 + 4),*(undefined1 *)(iVar12 + 5),
                       *(undefined1 *)(iVar12 + 6),*(undefined1 *)(iVar12 + 7),
                       *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),*(uint *)(iVar15 + 8)
                       ,uVar3);
          *(uint *)(iVar15 + 8) = uVar3;
          if (uVar3 != 0) {
            FUN_000d3d3c(param_1,iVar15);
          }
        }
        *(undefined4 *)(iVar15 + 0x18) = uVar7;
        if (puVar4 != (undefined4 *)0x0) {
          puVar11 = puVar4;
          puVar9 = (undefined4 *)(iVar15 + 0x1c);
          do {
            puVar16 = puVar11 + 1;
            *puVar9 = *puVar11;
            puVar11 = puVar16;
            puVar9 = puVar9 + 1;
          } while (puVar16 != puVar4 + 4);
        }
      }
      FUN_00020f40(iVar6);
    }
  }
  if ((DAT_001718ec < 3) && (*(int *)(param_1 + 0xce4) != 0)) {
    FUN_00024f92(local_30);
    for (uVar14 = 0; uVar14 < *(uint *)(param_1 + 0xce8); uVar14 = uVar14 + 1) {
      iVar15 = *(int *)(param_1 + 0xce4);
      iVar12 = iVar15 + uVar14 * 0x2c;
      iVar6 = FUN_000d3e74(param_1,iVar12);
      if (*(int *)(iVar12 + 0x10) < 1) {
        iVar13 = -1;
      }
      else {
        iVar13 = local_30[0] - *(int *)(iVar12 + 0x10);
      }
      uVar7 = 0;
      if (iVar6 != 0) {
        uVar7 = *(undefined4 *)(iVar6 + 0xc);
      }
      FUN_000204c8(2,
                   "WPS: AP[%d] %02x:%02x:%02x:%02x:%02x:%02x type=%d tries=%d last_attempt=%d sec ago bssid_ignore=%d"
                   ,uVar14,*(undefined1 *)(iVar15 + uVar14 * 0x2c),*(undefined1 *)(iVar12 + 1),
                   *(undefined1 *)(iVar12 + 2),*(undefined1 *)(iVar12 + 3),
                   *(undefined1 *)(iVar12 + 4),*(undefined1 *)(iVar12 + 5),
                   *(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),iVar13,uVar7);
    }
  }
  return;
}
