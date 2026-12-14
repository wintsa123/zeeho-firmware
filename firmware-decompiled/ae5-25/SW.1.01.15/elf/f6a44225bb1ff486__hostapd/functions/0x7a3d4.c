// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a0c2、FUN_00045d9c、FUN_000337a0、FUN_0007a1ae、FUN_0007a370，使用字符串 "SAE: Auth SAE retransmit timer for %02x:%02x:…"，并访问全局量 LAB_0007a442，根据条件分支处理。
// 名称：FUN_0007a3d4
// 地址：0x7a3d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007a3d4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;

  iVar7 = FUN_0007a0c2(*(undefined4 *)(param_1 + 8));
  if (iVar7 == 0) {
    puVar9 = *(undefined4 **)(param_2 + 0x124);
    iVar7 = puVar9[0x11];
    puVar9[0x11] = iVar7 + 1;
    uVar1 = *(undefined1 *)(param_2 + 0xc);
    uVar2 = *(undefined1 *)(param_2 + 0xd);
    uVar3 = *(undefined1 *)(param_2 + 8);
    uVar4 = *(undefined1 *)(param_2 + 9);
    uVar5 = *(undefined1 *)(param_2 + 10);
    uVar6 = *(undefined1 *)(param_2 + 0xb);
    uVar8 = FUN_00045d9c(*puVar9);
    FUN_000337a0(2,
                 "SAE: Auth SAE retransmit timer for %02x:%02x:%02x:%02x:%02x:%02x (sync=%d state=%s)"
                 ,uVar3,uVar4,uVar5,uVar6,uVar1,uVar2,iVar7 + 1,uVar8);
    if (**(int **)(param_2 + 0x124) == 1) {
      iVar7 = FUN_0007a1ae(param_1,param_2,param_1 + 0x11,0,0xffffffff);
    }
    else {
      if (**(int **)(param_2 + 0x124) != 2) {
        iVar7 = -1;
        goto LAB_0007a442;
      }
      iVar7 = FUN_0007a370(param_1,param_2,param_1 + 0x11);
    }
    FUN_0003247e(0,*(int *)(param_1 + 0x85c) * 1000,0x7a3d5,param_1,param_2);
    if (iVar7 != 0) {
LAB_0007a442:
      FUN_000337a0(3,"SAE: Failed to retransmit: ret=%d",iVar7);
      return;
    }
  }
  return;
}
