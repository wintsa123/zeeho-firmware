// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007481a、FUN_00034316、FUN_0003a67c、FUN_000752ae、FUN_000337a0，使用字符串 "Multiple Message-Authenticator attributes in …"，并访问全局量 LAB_0003ad08，根据条件分支处理。
// 名称：FUN_0003ac84
// 地址：0x3ac84
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ac84(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int local_a0;
  undefined4 *local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 local_50 [13];

  local_a0 = param_1[1];
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_9c = &local_80;
  local_98 = local_a0 + 0x14;
  local_80 = 0;
  local_90 = 4;
  local_8c = 0x10;
  local_88 = *(int *)(*param_1 + 4) + -0x14;
  local_94 = param_2;
  local_84 = param_3;
  uStack_7c = uVar5;
  uStack_78 = uVar13;
  uStack_74 = uVar14;
  FUN_0007481a(4,&local_a0,&local_90,auStack_70);
  iVar1 = FUN_00034316(param_1[1] + 4,auStack_70,0x10);
  if (iVar1 == 0) {
    iVar12 = param_1[4];
    pcVar3 = (char *)0x0;
    iVar1 = 0;
    while (iVar12 != iVar1) {
      uVar15 = FUN_0003a67c(param_1);
      if (*(char *)uVar15 == 'P') {
        if (pcVar3 != (char *)0x0) {
          pcVar3 = "Multiple Message-Authenticator attributes in RADIUS message";
          goto LAB_0003ad08;
        }
        pcVar3 = (char *)uVar15;
      }
      iVar1 = (int)((ulonglong)uVar15 >> 0x20) + 1;
    }
    if (pcVar3 != (char *)0x0) {
      pcVar7 = pcVar3 + 2;
      puVar6 = local_50;
      pcVar8 = pcVar7;
      do {
        pcVar9 = pcVar8 + 8;
        uVar4 = *(undefined4 *)(pcVar8 + 4);
        *puVar6 = *(undefined4 *)pcVar8;
        puVar6[1] = uVar4;
        puVar6 = puVar6 + 2;
        pcVar8 = pcVar9;
      } while (pcVar9 != pcVar3 + 0x12);
      *(undefined4 *)pcVar7 = uVar2;
      *(undefined4 *)(pcVar3 + 6) = uVar5;
      *(undefined4 *)(pcVar3 + 10) = uVar13;
      *(undefined4 *)(pcVar3 + 0xe) = uVar14;
      puVar11 = local_50 + 4;
      iVar1 = param_1[1];
      puVar6 = (undefined4 *)(iVar1 + 4);
      do {
        puVar10 = puVar6 + 2;
        uVar4 = puVar6[1];
        *puVar11 = *puVar6;
        puVar11[1] = uVar4;
        puVar11 = puVar11 + 2;
        puVar6 = puVar10;
      } while (puVar10 != (undefined4 *)(iVar1 + 0x14));
      *(undefined4 *)(iVar1 + 4) = uVar2;
      *(undefined4 *)(iVar1 + 8) = uVar5;
      *(undefined4 *)(iVar1 + 0xc) = uVar13;
      *(undefined4 *)(iVar1 + 0x10) = uVar14;
      FUN_000752ae(param_2,param_3,*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_1 + 4),
                   auStack_60);
      puVar6 = local_50 + 4;
      puVar11 = local_50;
      do {
        uVar2 = *puVar11;
        uVar5 = puVar11[1];
        puVar11 = puVar11 + 2;
        *(undefined4 *)pcVar7 = uVar2;
        *(undefined4 *)(pcVar7 + 4) = uVar5;
        pcVar7 = pcVar7 + 8;
      } while (puVar11 != puVar6);
      puVar11 = (undefined4 *)(param_1[1] + 4);
      do {
        uVar2 = *puVar6;
        uVar5 = puVar6[1];
        puVar6 = puVar6 + 2;
        *puVar11 = uVar2;
        puVar11[1] = uVar5;
        puVar11 = puVar11 + 2;
      } while (puVar6 != local_50 + 8);
      iVar1 = FUN_00034316(local_50,auStack_60,0x10);
      if (iVar1 == 0) {
        return 0;
      }
      return 1;
    }
    if (param_4 == 0) {
      return 0;
    }
    pcVar3 = "Missing Message-Authenticator attribute in RADIUS message";
LAB_0003ad08:
    FUN_000337a0(4,pcVar3);
  }
  return 1;
}
