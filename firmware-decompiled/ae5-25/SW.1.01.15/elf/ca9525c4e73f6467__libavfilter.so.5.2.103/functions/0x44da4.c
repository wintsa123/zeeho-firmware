// 功能：功能未能确认；函数体调用了 FUN_000391b0、FUN_00044bf8。
// 名称：FUN_00044da4
// 地址：0x44da4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00044da4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 0x2c);
  iVar1 = FUN_000391b0(**(undefined4 **)(iVar4 + 0x10));
  if ((iVar1 == -0x20464f45) && (*(int *)(iVar5 + 0x30) != 0)) {
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x2c);
    FUN_00044bf8(uVar2,uVar3);
    return -0x20464f45;
  }
  return iVar1;
}
