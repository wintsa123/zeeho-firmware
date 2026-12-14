// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000cf30e、FUN_00020a34、FUN_00024f92、FUN_000d60fe、FUN_000d6160，使用字符串 "Failed to get scan results"，并访问全局量 DAT_00152fd4，根据条件分支处理。
// 名称：FUN_000d651e
// 地址：0xd651e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000d651e(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;

  piVar2 = (int *)FUN_000cf30e();
  if (piVar2 == (int *)0x0) {
    FUN_00020a34(param_1,2,"Failed to get scan results");
  }
  else {
    if (piVar2[2] == 0) {
      FUN_00024f92(piVar2 + 2);
    }
    FUN_000d60fe(param_1,piVar2);
    for (uVar7 = 0; uVar7 < (uint)piVar2[1]; uVar7 = uVar7 + 1) {
      uVar9 = *(undefined4 *)(*piVar2 + uVar7 * 4);
      FUN_000d6160(uVar9);
      FUN_000d6490(param_1,uVar9);
    }
    iVar3 = FUN_00072e00(param_1);
    if (iVar3 == 0) {
      pcVar1 = FUN_000d5e86;
    }
    else {
      FUN_00020a34(param_1,2,"WPS: Order scan results with WPS provisioning rules");
      pcVar1 = FUN_000d6056;
    }
    if ((((void *)*piVar2 != (void *)0x0) &&
        (qsort((void *)*piVar2,piVar2[1],4,pcVar1 + 1), *piVar2 != 0)) && (piVar2[1] != 0)) {
      FUN_000204c8(0,"Sorted scan results");
      for (uVar7 = 0; uVar7 < (uint)piVar2[1]; uVar7 = uVar7 + 1) {
        puVar8 = *(uint **)(*piVar2 + uVar7 * 4);
        uVar6 = *puVar8;
        if ((uVar6 & 8) == 0) {
          FUN_000204c8(0,
                       "%02x:%02x:%02x:%02x:%02x:%02x freq=%d qual=%d noise=%d level=%d flags=0x%x age=%u est=%u"
                       ,(char)puVar8[1],*(undefined1 *)((int)puVar8 + 5),
                       *(undefined1 *)((int)puVar8 + 6),*(undefined1 *)((int)puVar8 + 7),
                       (char)puVar8[2],*(undefined1 *)((int)puVar8 + 9),puVar8[3],puVar8[5],
                       puVar8[6],puVar8[7],uVar6,puVar8[10],puVar8[0xb]);
        }
        else {
          puVar4 = &DAT_00152fd4;
          if ((uVar6 & 2) == 0) {
            puVar4 = &DAT_00157976;
          }
          puVar5 = (undefined *)((int)&DAT_0010bf59 + 1);
          if ((int)puVar8[0xc] < 0x19) {
            puVar5 = &DAT_00157976;
          }
          FUN_000204c8(0,
                       "%02x:%02x:%02x:%02x:%02x:%02x freq=%d qual=%d noise=%d%s level=%d snr=%d%s flags=0x%x age=%u est=%u"
                       ,(char)puVar8[1],*(undefined1 *)((int)puVar8 + 5),
                       *(undefined1 *)((int)puVar8 + 6),*(undefined1 *)((int)puVar8 + 7),
                       (char)puVar8[2],*(undefined1 *)((int)puVar8 + 9),puVar8[3],puVar8[5],
                       puVar8[6],puVar4,puVar8[7],puVar8[0xc],puVar5,uVar6,puVar8[10],puVar8[0xb]);
        }
        if (puVar8[0x12] != 0) {
          FUN_00020888(0,&LAB_001568ca_1,puVar8 + 0x14);
        }
        if (puVar8[0x13] != 0) {
          FUN_00020888(0,"Beacon IEs",puVar8[0x12] + (int)(puVar8 + 0x14));
        }
      }
    }
    if (*(char *)(param_1 + 0xd82) < '\0') {
      FUN_00020a34(param_1,2,"Do not update BSS table based on pending post-FLUSH scan results");
      *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) & 0x7f;
    }
    else {
      FUN_0001e872(param_1);
      for (uVar7 = 0; uVar7 < (uint)piVar2[1]; uVar7 = uVar7 + 1) {
        FUN_0001ed90(param_1,*(undefined4 *)(*piVar2 + uVar7 * 4),piVar2 + 2);
      }
      FUN_0001e894(param_1,param_2,param_3);
    }
  }
  return piVar2;
}
