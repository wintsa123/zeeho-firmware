// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000987fe、FUN_0002bbf4、FUN_000204c8、FUN_00098940、FUN_00098b1c，使用字符串 "SAE: Auth SAE retransmit timer for %02x:%02x:…"，并访问全局量 LAB_00098bea，根据条件分支处理。
// 名称：FUN_00098b7c
// 地址：0x98b7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00098b7c(int param_1,int param_2)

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

  iVar7 = FUN_000987fe(*(undefined4 *)(param_1 + 8));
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
    uVar8 = FUN_0002bbf4(*puVar9);
    FUN_000204c8(2,
                 "SAE: Auth SAE retransmit timer for %02x:%02x:%02x:%02x:%02x:%02x (sync=%d state=%s)"
                 ,uVar3,uVar4,uVar5,uVar6,uVar1,uVar2,iVar7 + 1,uVar8);
    if (**(int **)(param_2 + 0x124) == 1) {
      iVar7 = FUN_00098940(param_1,param_2,param_1 + 0x11,0,0xffffffff);
    }
    else {
      if (**(int **)(param_2 + 0x124) != 2) {
        iVar7 = -1;
        goto LAB_00098bea;
      }
      iVar7 = FUN_00098b1c(param_1,param_2,param_1 + 0x11);
    }
    FUN_000256e6(0,*(int *)(param_1 + 0x89c) * 1000,0x98b7d,param_1,param_2);
    if (iVar7 != 0) {
LAB_00098bea:
      FUN_000204c8(3,"SAE: Failed to retransmit: ret=%d",iVar7);
      return;
    }
  }
  return;
}
