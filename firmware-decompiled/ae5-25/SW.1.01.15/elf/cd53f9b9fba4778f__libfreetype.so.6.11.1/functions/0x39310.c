// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000391e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039310
// 地址：0x39310
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00039310(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_000391e0(param_2,*(undefined4 *)(*(int *)(param_1 + 0x80) + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xc));
  iVar2 = 0;
  if (*piVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x50) + *(int *)(*piVar1 + 4) * 0x10;
  }
  return iVar2;
}
