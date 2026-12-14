// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca0544，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ca4524
// 地址：0x41ca4524
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca4524(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  uVar2 = *param_3;
  bVar5 = 0x30 < uVar2;
  if (uVar2 != 0x31) {
    bVar5 = uVar2 != 0;
  }
  if ((bVar5 && (uVar2 != 0x31 && uVar2 != 1)) && (iVar4 = 0, uVar2 != 6)) {
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar1 = iVar3 + 1;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x100) = iVar1;
    *(undefined1 *)(param_1 + iVar4) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_41ca0544(param_1,param_2,param_3);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 0;
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    *(undefined1 *)(param_1 + iVar4) = 0x29;
    *(undefined1 *)(param_1 + 0x104) = 0x29;
    return;
  }
  FUN_41ca0544(param_1,param_2,param_3,param_4);
  return;
}
