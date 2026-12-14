// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000971dc、FUN_000977ac、FUN_00097564、FUN_0009d99a、FUN_0008603c，使用字符串 "buffer %u too small"，并访问全局量 LAB_000b93ea，根据条件分支处理。
// 名称：FUN_00036110
// 地址：0x36110
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00036110(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*(uint *)(param_1 + 0x10) == 0) {
    iVar3 = FUN_000971dc(*(undefined4 *)(param_1 + 0xc));
    if (param_3 == iVar3) {
      return iVar3;
    }
    FUN_000977ac(&LAB_000b93ea);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    uVar2 = param_3 + iVar3;
    *(uint *)(param_1 + 0x14) = uVar2;
    if (uVar2 <= *(uint *)(param_1 + 0x10)) {
      iVar1 = FUN_00097564(*(undefined4 *)(param_1 + 0x18),uVar2 + 1);
      *(int *)(param_1 + 0x18) = iVar1;
      FUN_0009d99a(iVar1 + iVar3,param_2,param_3);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + uVar2) = 0;
      return param_3;
    }
    FUN_0008603c();
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_000977ac("buffer %u too small",*(undefined4 *)(param_1 + 0x10));
  }
  return -1;
}
