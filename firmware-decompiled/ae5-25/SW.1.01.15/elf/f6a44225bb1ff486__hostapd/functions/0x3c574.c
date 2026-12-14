// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c28e、FUN_0003ab8c、FUN_0003c438、FUN_0003ae48、FUN_00033bd0，使用字符串 "accounting"，并访问全局量 LAB_0003c5de，根据条件分支处理。
// 名称：FUN_0003c574
// 地址：0x3c574
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c574(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  ssize_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_30 [3];

  iVar6 = param_1[1];
  if (param_3 - 1U < 2) {
    if ((*(int *)(iVar6 + 0x14) != 0) && ((int)param_1[7] < 0)) {
      FUN_0003c28e();
    }
    iVar3 = *(int *)(iVar6 + 0x14);
    if (((iVar3 != 0) && (-1 < (int)param_1[7])) && (iVar7 = *(int *)(iVar3 + 0x18), iVar7 != 0)) {
      uVar8 = *(undefined4 *)(iVar3 + 0x1c);
      FUN_0003ab8c(param_2,iVar7,uVar8);
      iVar3 = param_1[7];
      *(int *)(*(int *)(iVar6 + 0x14) + 0x28) = *(int *)(*(int *)(iVar6 + 0x14) + 0x28) + 1;
      pcVar4 = "accounting";
      goto LAB_0003c5de;
    }
    pcVar4 = "No accounting server configured";
  }
  else {
    if ((*(int *)(iVar6 + 8) != 0) && ((int)param_1[6] < 0)) {
      FUN_0003c438();
    }
    iVar3 = *(int *)(iVar6 + 8);
    if (((iVar3 != 0) && (-1 < (int)param_1[6])) && (iVar7 = *(int *)(iVar3 + 0x18), iVar7 != 0)) {
      uVar8 = *(undefined4 *)(iVar3 + 0x1c);
      FUN_0003ae48(param_2,iVar7,uVar8);
      iVar3 = param_1[6];
      *(int *)(*(int *)(iVar6 + 8) + 0x28) = *(int *)(*(int *)(iVar6 + 8) + 0x28) + 1;
      pcVar4 = "authentication";
LAB_0003c5de:
      FUN_00033bd0(*param_1,0,4,1,"Sending RADIUS message to %s server",pcVar4);
      if (*(int *)(iVar6 + 0x1c) != 0) {
        FUN_0003aa58(param_2);
      }
      iVar6 = FUN_0003a9ec(param_2);
      sVar1 = send(iVar3,*(void **)(iVar6 + 8),*(size_t *)(iVar6 + 4),0);
      if (sVar1 < 0) {
        FUN_0003c500(param_1,iVar3,param_3);
      }
      iVar6 = FUN_00032a00();
      if (iVar6 != 0) {
        FUN_0003a9f0(param_2);
        return 0;
      }
      puVar2 = (undefined4 *)FUN_000342d6(0x38);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_000337a0(3,"RADIUS: Failed to add packet into retransmit list");
        FUN_0003a9f0(param_2);
        return 0;
      }
      if (param_4 != (undefined4 *)0x0) {
        *puVar2 = *param_4;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_4 + 1);
      }
      puVar2[0xb] = iVar7;
      puVar2[0xc] = uVar8;
      puVar2[2] = param_2;
      puVar2[3] = param_3;
      FUN_00033fae(puVar2 + 9);
      puVar2[4] = puVar2[9];
      puVar2[5] = puVar2[9] + 3;
      puVar2[6] = 1;
      puVar2[7] = 1;
      puVar2[8] = 6;
      puVar2[0xd] = param_1[0xc];
      param_1[0xc] = puVar2;
      FUN_00032538(0x3c769,param_1,0);
      iVar6 = param_1[0xc];
      if (iVar6 != 0) {
        iVar3 = 0;
        do {
          iVar7 = *(int *)(iVar6 + 0x14);
          if ((iVar3 != 0) && (iVar3 <= iVar7)) {
            iVar7 = iVar3;
          }
          iVar3 = iVar7;
          iVar6 = *(int *)(iVar6 + 0x34);
        } while (iVar6 != 0);
        FUN_00033fae(local_30);
        if (iVar3 < local_30[0]) {
          iVar3 = local_30[0];
        }
        FUN_0003247e(iVar3 - local_30[0],0,0x3c769,param_1,0);
        FUN_00033bd0(*param_1,0,4,1,"Next RADIUS client retransmit in %ld seconds",
                     iVar3 - local_30[0]);
      }
      if ((uint)param_1[0xd] < 0x1e) {
        param_1[0xd] = param_1[0xd] + 1;
        return 0;
      }
      FUN_000337a0(3,"RADIUS: Removing the oldest un-ACKed packet due to retransmit list limits");
      puVar5 = (undefined4 *)0x0;
      for (; (undefined4 *)puVar2[0xd] != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xd]) {
        puVar5 = puVar2;
      }
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      puVar5[0xd] = 0;
      FUN_0003bb0c(puVar2);
      return 0;
    }
    pcVar4 = "No authentication server configured";
  }
  FUN_00033bd0(*param_1,0,4,2,pcVar4);
  return 0xffffffff;
}
