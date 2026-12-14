// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_0003c354、FUN_0003c3c4、FUN_00032538、FUN_0003247e，使用字符串 "Next RADIUS client retransmit in %ld seconds"，并访问全局量 LAB_0003c7c8，根据条件分支处理。
// 名称：FUN_0003c768
// 地址：0x3c768
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003c768(undefined4 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  ssize_t sVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 *local_38;
  int local_34;
  int local_30 [3];

  iVar6 = param_1[0xc];
  if (iVar6 == 0) {
    return;
  }
  iVar8 = 0;
  FUN_00033fae(local_30);
  iVar5 = 0;
  do {
    if (*(int *)(iVar6 + 0x14) <= local_30[0]) {
      piVar1 = param_1 + 7;
      if (*(int *)(iVar6 + 0xc) == 0) {
        piVar1 = param_1 + 6;
      }
      if ((3 < *(int *)(iVar6 + 0x18)) || ((*piVar1 < 0 && (0 < *(int *)(iVar6 + 0x18))))) {
        if (*(int *)(iVar6 + 0xc) - 1U < 2) {
          iVar8 = iVar8 + 1;
        }
        else {
          iVar5 = iVar5 + 1;
        }
      }
    }
    iVar6 = *(int *)(iVar6 + 0x34);
  } while (iVar6 != 0);
  if (iVar5 != 0) {
    FUN_0003c354(param_1);
  }
  if (iVar8 != 0) {
    FUN_0003c3c4(param_1);
  }
  puVar11 = (undefined1 *)param_1[0xc];
  iVar6 = 0;
  puVar9 = (undefined1 *)0x0;
LAB_0003c7c8:
  do {
    while( true ) {
      puVar7 = puVar11;
      iVar5 = local_30[0];
      if (puVar7 == (undefined1 *)0x0) {
        if (param_1[0xc] == 0) {
          return;
        }
        if (iVar6 < local_30[0]) {
          iVar6 = local_30[0];
        }
        FUN_00032538(0x3c769,param_1,0);
        FUN_0003247e(iVar6 - local_30[0],0,0x3c769,param_1,0);
        FUN_00033bd0(*param_1,0,4,1,"Next RADIUS client retransmit in %ld seconds",
                     iVar6 - local_30[0]);
        return;
      }
      if (*(int *)(puVar7 + 0x14) <= local_30[0]) break;
LAB_0003c9fe:
      iVar5 = *(int *)(puVar7 + 0x14);
      if ((iVar6 != 0) && (iVar6 <= iVar5)) {
        iVar5 = iVar6;
      }
      puVar11 = *(undefined1 **)(puVar7 + 0x34);
      iVar6 = iVar5;
      puVar9 = puVar7;
    }
    iVar8 = param_1[0xd];
    iVar14 = param_1[1];
    if (1 < *(int *)(puVar7 + 0xc) - 1U) {
      iVar13 = *(int *)(iVar14 + 4);
      if ((((-1 < (int)param_1[6]) || (FUN_0003c438(param_1), -1 < (int)param_1[6])) ||
          (*(int *)(iVar14 + 4) < 2)) ||
         (iVar12 = param_1[0xd], FUN_0003c354(param_1), iVar12 == param_1[0xd])) {
        iVar12 = param_1[6];
        iVar14 = *(int *)(iVar14 + 8);
        goto LAB_0003c85e;
      }
LAB_0003c8a8:
      if (param_1[0xd] == iVar8) goto LAB_0003c9fe;
      FUN_000337a0(2,"RADIUS: Message removed from queue - restart from beginning");
      puVar11 = (undefined1 *)param_1[0xc];
      puVar9 = (undefined1 *)0x0;
      goto LAB_0003c7c8;
    }
    iVar13 = *(int *)(iVar14 + 0x10);
    if ((((int)param_1[7] < 0) && (FUN_0003c28e(param_1), (int)param_1[7] < 0)) &&
       ((1 < *(int *)(iVar14 + 0x10) &&
        (iVar12 = param_1[0xd], FUN_0003c3c4(param_1), iVar12 != param_1[0xd])))) goto LAB_0003c8a8;
    iVar12 = param_1[7];
    iVar14 = *(int *)(iVar14 + 0x14);
LAB_0003c85e:
    if (*(int *)(puVar7 + 0x18) == 0) {
      *(int *)(iVar14 + 0x28) = *(int *)(iVar14 + 0x28) + 1;
    }
    else {
      *(int *)(iVar14 + 0x48) = *(int *)(iVar14 + 0x48) + 1;
      *(int *)(iVar14 + 0x2c) = *(int *)(iVar14 + 0x2c) + 1;
    }
    if (*(int *)(puVar7 + 0xc) == 2) {
      FUN_000337a0(2,
                   "RADIUS: Failed to transmit interim accounting update to %02x:%02x:%02x:%02x:%02x:%02x - drop message and request a new update"
                   ,*puVar7,puVar7[1],puVar7[2],puVar7[3],puVar7[4],puVar7[5]);
      if ((code *)param_1[0xf] != (code *)0x0) {
        (*(code *)param_1[0xf])(puVar7,param_1[0x10]);
      }
    }
    else {
      if (iVar12 < 0) {
        pcVar4 = "RADIUS: No valid socket for retransmission";
      }
      else {
        if (((*(int *)(puVar7 + 0xc) == 1) &&
            (iVar14 = FUN_0003b6f0(*(undefined4 *)(puVar7 + 8),0x29,&local_38,&local_34,0),
            iVar14 == 0)) && (local_34 == 4)) {
          iVar14 = FUN_0003a9e8(*(undefined4 *)(puVar7 + 8));
          uVar2 = FUN_0003beb4(param_1);
          *(undefined1 *)(iVar14 + 1) = uVar2;
          iVar14 = iVar5 - *(int *)(puVar7 + 0x10);
          local_38[3] = (char)iVar14;
          *local_38 = (char)((uint)iVar14 >> 0x18);
          local_38[1] = (char)((uint)iVar14 >> 0x10);
          local_38[2] = (char)((uint)iVar14 >> 8);
          FUN_000337a0(2,"RADIUS: Updated Acct-Delay-Time to %u for retransmission");
          FUN_0003ab8c(*(undefined4 *)(puVar7 + 8),*(undefined4 *)(puVar7 + 0x2c),
                       *(undefined4 *)(puVar7 + 0x30));
          if (*(int *)(param_1[1] + 0x1c) != 0) {
            FUN_0003aa58(*(undefined4 *)(puVar7 + 8));
          }
        }
        if (*(int *)(puVar7 + 0x1c) < iVar13 * 0xc) {
          *(int *)(puVar7 + 0x1c) = *(int *)(puVar7 + 0x1c) + 1;
          *(int *)(puVar7 + 0x18) = *(int *)(puVar7 + 0x18) + 1;
          uVar10 = *param_1;
          iVar14 = FUN_0003a9e8(*(undefined4 *)(puVar7 + 8));
          FUN_00033bd0(uVar10,puVar7,4,1,"Resending RADIUS message (id=%d)",
                       *(undefined1 *)(iVar14 + 1));
          FUN_00033fae(puVar7 + 0x24);
          iVar14 = FUN_0003a9ec(*(undefined4 *)(puVar7 + 8));
          sVar3 = send(iVar12,*(void **)(iVar14 + 8),*(size_t *)(iVar14 + 4),0);
          if ((-1 < sVar3) ||
             (iVar14 = FUN_0003c500(param_1,iVar12,*(undefined4 *)(puVar7 + 0xc)), iVar14 < 1)) {
            *(int *)(puVar7 + 0x14) = iVar5 + *(int *)(puVar7 + 0x20);
            iVar5 = *(int *)(puVar7 + 0x20) * 2;
            if (0x78 < iVar5) {
              iVar5 = 0x78;
            }
            *(int *)(puVar7 + 0x20) = iVar5;
          }
          goto LAB_0003c8a8;
        }
        pcVar4 = "RADIUS: Removing un-ACKed message due to too many failed retransmit attempts";
      }
      FUN_000337a0(3,pcVar4);
    }
    if (puVar9 == (undefined1 *)0x0) {
      param_1[0xc] = *(undefined4 *)(puVar7 + 0x34);
    }
    else {
      *(undefined4 *)(puVar9 + 0x34) = *(undefined4 *)(puVar7 + 0x34);
    }
    puVar11 = *(undefined1 **)(puVar7 + 0x34);
    FUN_0003bb0c(puVar7);
    param_1[0xd] = param_1[0xd] + -1;
  } while( true );
}
