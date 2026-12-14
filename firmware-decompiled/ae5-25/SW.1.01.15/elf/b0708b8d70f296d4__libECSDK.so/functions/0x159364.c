// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNSPlatformSendRawPacket，使用字符串 "SendARP: No interface with InterfaceID %p fou…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00159364
// 地址：0x159364
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159364(int param_1,undefined1 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;

  piVar2 = *(int **)(param_1 + 0x1fd4);
  iVar5 = *(int *)(param_3 + 0x1c);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      uVar1 = GetRRDisplayString_rdb(param_3 + 4,*(int *)(param_3 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"SendARP: No interface with InterfaceID %p found %s",iVar5,uVar1);
      return;
    }
    if (iVar5 == piVar2[0x50a]) break;
    piVar2 = (int *)*piVar2;
  }
  puVar3 = (undefined1 *)(param_7 + -1);
  puVar6 = (undefined1 *)(param_1 + 0x596f);
  do {
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar3;
  } while (puVar3 != (undefined1 *)(param_7 + 5));
  puVar3 = (undefined1 *)(param_1 + 0x5976);
  do {
    puVar6 = puVar3 + 1;
    *puVar3 = *(undefined1 *)(piVar2 + 0x515);
    puVar3 = puVar6;
  } while (puVar6 != (undefined1 *)(param_1 + 0x597c));
  *(undefined1 *)(param_1 + 0x597c) = 8;
  *(undefined1 *)(param_1 + 0x597d) = 6;
  *(undefined1 *)(param_1 + 0x597e) = 0;
  *(undefined1 *)(param_1 + 0x597f) = 1;
  *(undefined1 *)(param_1 + 0x5980) = 8;
  *(undefined1 *)(param_1 + 0x5985) = param_2;
  puVar3 = (undefined1 *)(param_1 + 0x5985);
  *(undefined1 *)(param_1 + 0x5981) = 0;
  *(undefined1 *)(param_1 + 0x5982) = 6;
  *(undefined1 *)(param_1 + 0x5984) = 0;
  *(undefined1 *)(param_1 + 0x5983) = 4;
  puVar6 = (undefined1 *)(piVar2 + 0x515);
  do {
    puVar4 = puVar6 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar6;
    puVar6 = puVar4;
  } while (puVar4 != (undefined1 *)((int)piVar2 + 0x145a));
  puVar3 = (undefined1 *)(param_4 + -1);
  puVar6 = (undefined1 *)(param_1 + 0x598b);
  do {
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar3;
  } while (puVar6 != (undefined1 *)(param_1 + 0x598f));
  puVar6 = (undefined1 *)(param_1 + 0x598f);
  puVar3 = (undefined1 *)(param_5 + -1);
  do {
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar3;
  } while (puVar6 != (undefined1 *)(param_1 + 0x5995));
  puVar6 = (undefined1 *)(param_1 + 0x5995);
  puVar3 = (undefined1 *)(param_6 + -1);
  do {
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar3;
  } while (puVar6 != (undefined1 *)(param_1 + 0x5999));
  mDNSPlatformSendRawPacket(param_1 + 0x5970,param_1 + 0x599a,*(undefined4 *)(param_3 + 0x1c));
  return;
}
