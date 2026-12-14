// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aefe48、FUN_41b0c4ce、FUN_41b0bcb0、FUN_41b0c236、FUN_41b0c174，操作全局量 LAB_41b0b4fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b0b446
// 地址：0x41b0b446
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0b446(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_34 [2];
  int local_2c;
  int local_28;
  undefined4 local_24;

  local_34[0] = param_3;
  FUN_41aefe48(param_3 + 8);
  local_2c = local_34[0];
  local_24 = 0;
  local_28 = *(int *)(param_1 + 0x1c) + 1;
  *(int *)(param_1 + 0x1c) = local_28;
  if (param_4 == 0) {
    FUN_41b0c4ce(param_1 + 0xc);
    uVar4 = 1;
    iVar5 = 0;
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    iVar1 = *(int *)(param_1 + 0xc) + 8;
    while (iVar6 = iVar3, iVar6 != 0) {
      iVar1 = FUN_41b0bcb0(iVar6 + 0xc,param_2);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar6 + 8);
      }
      else {
        iVar3 = *(int *)(iVar6 + 4);
        iVar5 = iVar6;
      }
      uVar4 = (uint)(iVar1 == 0);
      iVar1 = iVar6;
    }
    if ((iVar5 != 0) && (iVar3 = FUN_41b0bcb0(param_2,iVar5 + 0xc), iVar3 == 0)) {
      *(int *)(iVar5 + 0x38) = local_2c;
      *(int *)(iVar5 + 0x3c) = local_28;
      *(undefined4 *)(iVar5 + 0x40) = local_24;
      goto LAB_41b0b4fa;
    }
  }
  else {
    FUN_41b0c4ce(param_1 + 0xc);
    uVar4 = param_4;
    iVar1 = *(int *)(param_1 + 0xc) + 8;
    iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    while (iVar5 != 0) {
      iVar1 = FUN_41b0bcb0(iVar5 + 0xc,param_2);
      if (iVar1 == 0) {
        iVar3 = *(int *)(iVar5 + 4);
        uVar4 = param_4;
      }
      else {
        iVar3 = *(int *)(iVar5 + 8);
        uVar4 = 0;
      }
      iVar1 = iVar5;
      iVar5 = iVar3;
    }
  }
  FUN_41b0c236(*(undefined4 *)(param_1 + 0xc),param_2,&local_2c,iVar1,uVar4);
LAB_41b0b4fa:
  piVar2 = (int *)FUN_41b0c174(param_1 + 0x10,local_34);
  iVar5 = *piVar2;
  *piVar2 = iVar5 + 1;
  if (iVar5 + 1 == 1) {
    FUN_41b09c86(param_1,*(undefined4 *)(local_34[0] + 0x4c));
  }
  return;
}
