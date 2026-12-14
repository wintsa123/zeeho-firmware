// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009ca9c
// 地址：0x9ca9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0009ca9c(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x1b4) == 0) {
    return 0;
  }
  FUN_0009ca30(param_1,*(undefined4 *)(param_1 + 0x28));
  iVar2 = *(int *)(param_1 + 0x1b4);
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    return 0;
  }
  iVar1 = 0;
  if (*(uint *)(iVar2 + 0xc) < *(uint *)(iVar2 + 8)) {
    iVar1 = *(uint *)(iVar2 + 0xc) - *(uint *)(iVar2 + 8);
  }
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return iVar1;
}
