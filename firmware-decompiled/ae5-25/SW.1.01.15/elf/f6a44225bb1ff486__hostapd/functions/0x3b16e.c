// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000752ae、FUN_00034316、FUN_000337a0、FUN_0003a67c，使用字符串 "No Message-Authenticator attribute found"，并访问全局量 LAB_0003b19c，根据条件分支处理。
// 名称：FUN_0003b16e
// 地址：0x3b16e
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b16e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 auStack_50 [16];
  undefined4 local_40 [8];

  iVar11 = param_1[4];
  iVar1 = 0;
  pcVar10 = (char *)0x0;
  do {
    if (iVar11 == iVar1) {
      if (pcVar10 == (char *)0x0) {
        pcVar10 = "No Message-Authenticator attribute found";
      }
      else {
        pcVar6 = pcVar10 + 2;
        puVar5 = local_40;
        pcVar7 = pcVar6;
        do {
          pcVar8 = pcVar7 + 8;
          uVar2 = *(undefined4 *)(pcVar7 + 4);
          *puVar5 = *(undefined4 *)pcVar7;
          puVar5[1] = uVar2;
          puVar5 = puVar5 + 2;
          pcVar7 = pcVar8;
        } while (pcVar8 != pcVar10 + 0x12);
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        *(undefined4 *)(pcVar10 + 6) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(pcVar10 + 10) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(pcVar10 + 0xe) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        if (param_4 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)param_1[1];
          puVar12 = local_40 + 4;
          puVar5 = puVar9 + 1;
          do {
            puVar4 = puVar5 + 2;
            uVar2 = puVar5[1];
            *puVar12 = *puVar5;
            puVar12[1] = uVar2;
            puVar12 = puVar12 + 2;
            puVar5 = puVar4;
          } while (puVar4 != puVar9 + 5);
          puVar5 = param_4;
          do {
            puVar9 = puVar9 + 1;
            puVar12 = puVar5 + 1;
            *puVar9 = *puVar5;
            puVar5 = puVar12;
          } while (puVar12 != param_4 + 4);
        }
        iVar1 = FUN_000752ae(param_2,param_3,*(undefined4 *)(*param_1 + 8),
                             *(undefined4 *)(*param_1 + 4),auStack_50);
        if (iVar1 < 0) {
          return 1;
        }
        puVar5 = local_40 + 4;
        puVar9 = local_40;
        do {
          uVar2 = *puVar9;
          uVar3 = puVar9[1];
          puVar9 = puVar9 + 2;
          *(undefined4 *)pcVar6 = uVar2;
          *(undefined4 *)(pcVar6 + 4) = uVar3;
          pcVar6 = pcVar6 + 8;
        } while (puVar9 != puVar5);
        if (param_4 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)(param_1[1] + 4);
          do {
            uVar2 = *puVar5;
            uVar3 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar9 = uVar2;
            puVar9[1] = uVar3;
            puVar9 = puVar9 + 2;
          } while (puVar5 != local_40 + 8);
        }
        iVar1 = FUN_00034316(local_40,auStack_50,0x10);
        if (iVar1 == 0) {
          return 0;
        }
        pcVar10 = "Invalid Message-Authenticator!";
      }
LAB_0003b19c:
      FUN_000337a0(3,pcVar10);
      return 1;
    }
    uVar13 = FUN_0003a67c(param_1);
    if (*(char *)uVar13 == 'P') {
      if (pcVar10 != (char *)0x0) {
        pcVar10 = "Multiple Message-Authenticator attributes in RADIUS message";
        goto LAB_0003b19c;
      }
      pcVar10 = (char *)uVar13;
    }
    iVar1 = (int)((ulonglong)uVar13 >> 0x20) + 1;
  } while( true );
}
