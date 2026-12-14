// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419833d4、FUN_41986a98、FUN_4198738e、FUN_4198316a、FUN_41987572，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41983d60
// 地址：0x41983d60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41983d60(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  uint *local_40;
  int local_3c;
  int local_38 [3];

  bVar8 = *(int *)(*param_4 + 0xc) != *(int *)(*param_4 + 8);
  if (bVar8) {
    FUN_419833d4(auStack_50,param_1,param_5);
    FUN_41986a98(auStack_4c,param_4);
    FUN_4198738e(auStack_4c,auStack_50);
    FUN_4198316a(0x48ffffe0,auStack_4c);
    FUN_41987572(&local_40,param_3);
    iVar1 = FUN_41983bd8(param_1,auStack_4c,&local_40,&local_48,&local_44);
    FUN_419867b4(&local_40);
    if (iVar1 != 0) {
      fVar9 = 0.0;
      FUN_419837f2(param_1,param_4,param_5);
      FUN_4198767c(&local_40,param_3);
      while (iVar2 = FUN_41986b08(&local_40), iVar2 != 0) {
        iVar4 = 0;
        for (iVar6 = local_3c; iVar6 != 0; iVar6 = iVar6 + -1) {
          fVar9 = fVar9 + *(float *)(*(int *)(local_38[0] + 8) + 0x2c);
          iVar4 = iVar2;
        }
        if (iVar4 != 0) {
          local_3c = iVar6;
        }
        FUN_41987400(local_38);
      }
      FUN_41986784(&local_40);
      FUN_4198767c(&local_40,param_3 + 4);
      while (iVar2 = FUN_41986b08(&local_40), iVar2 != 0) {
        iVar4 = 0;
        for (iVar6 = local_3c; iVar6 != 0; iVar6 = iVar6 + -1) {
          fVar9 = fVar9 - *(float *)(*(int *)(local_38[0] + 8) + 0x2c);
          iVar4 = iVar2;
        }
        if (iVar4 != 0) {
          local_3c = iVar6;
        }
        FUN_41987400(local_38);
      }
      FUN_41986784(&local_40);
      iVar2 = param_2 * 0xc + param_1;
      *(float *)(iVar2 + 0x94) = fVar9;
      *(undefined4 *)(iVar2 + 0x90) = local_48;
      *(undefined4 *)(iVar2 + 0x98) = local_44;
    }
    FUN_41986ad8(auStack_50);
    FUN_4198316a(0xc8ffffe0,param_4);
    FUN_41981f7c(auStack_4c);
    FUN_41981f7c(auStack_50);
  }
  else {
    FUN_41987d60(&local_40,param_3);
    if (1 < *local_40) {
      FUN_41987d1c(&local_40,local_40[1]);
    }
    iVar1 = 1;
    uVar7 = local_40[local_40[2] + 4];
    FUN_4198676e(&local_40);
    iVar2 = param_2 * 0xc + param_1;
    uVar3 = *(undefined4 *)(uVar7 + 0x18);
    uVar5 = *(undefined4 *)(uVar7 + 0x1c);
    *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(uVar7 + 0x14);
    *(undefined4 *)(uVar7 + 0x2c) = uVar3;
    *(undefined4 *)(uVar7 + 0x30) = uVar5;
    *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(uVar7 + 0x14);
    *(undefined4 *)(iVar2 + 0x94) = uVar3;
    *(undefined4 *)(iVar2 + 0x98) = uVar5;
  }
  *(bool *)(param_1 + param_2 + 0x114) = bVar8;
  return iVar1;
}
