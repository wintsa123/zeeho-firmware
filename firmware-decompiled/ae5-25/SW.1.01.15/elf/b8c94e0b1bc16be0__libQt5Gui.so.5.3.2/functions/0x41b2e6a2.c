// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2742e、FUN_41b1da8e、FUN_41b2ff9e、FUN_41b2e5cc、FUN_41b2fff0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2e6a2
// 地址：0x41b2e6a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2e6a2(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;

  iVar1 = FUN_41b2742e(param_1 + 0x9c,param_2,0,param_4,param_1,param_2,param_3);
  iVar2 = FUN_41b1da8e(param_1 + 0x98,param_2,0);
  FUN_41b2ff9e(param_1 + 0x9c,iVar1,
               *(int *)(iVar1 * 0x3c + *(int *)(param_1 + 0x9c) + 0x1c) - param_3,0);
  FUN_41b2e5cc(param_1,*(undefined4 *)(*(int *)(param_1 + 0x98) + iVar2 * 0x20 + 0x1c));
  iVar1 = FUN_41b2fff0();
  if (iVar1 != 0) {
    piVar5 = *(int **)(iVar1 + 4);
    pcVar4 = *(code **)(*piVar5 + 0xc);
    uVar3 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44),
                         *(undefined4 *)(*(int *)(param_1 + 0x98) + iVar2 * 0x20 + 0x18));
    (*pcVar4)(piVar5,uVar3,iVar2);
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  uVar3 = FUN_41b3072a(param_1 + 0x98,iVar2);
  if (*(char *)(param_1 + 0x50) == '\0') {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_3;
  }
  FUN_41b2da40(param_1,param_2,-param_3,param_4);
  return uVar3;
}
