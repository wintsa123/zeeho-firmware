// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027230，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000276b2
// 地址：0x276b2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000276b2(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(int *)(param_1 + 0xc) == 0x21) && (*(int *)(param_1 + 4) == 0)) &&
     (iVar1 = FUN_00027230(param_1,*(undefined4 *)(param_1 + 0x18)), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 8) = 0x3f;
    uVar2 = 0;
  }
  else if (((*(int *)(param_1 + 0x18) == 0) || ((*(uint *)(param_1 + 0xc) & 1) != 0)) &&
          ((-1 < *(int *)(param_1 + 0x18) || ((*(uint *)(param_1 + 0xc) & 1) == 0)))) {
    uVar2 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x3e;
    uVar2 = 0;
  }
  return uVar2;
}
