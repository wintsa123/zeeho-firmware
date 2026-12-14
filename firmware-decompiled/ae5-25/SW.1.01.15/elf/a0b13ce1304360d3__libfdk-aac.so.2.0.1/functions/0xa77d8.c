// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6d90、FUN_000a8b30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a77d8
// 地址：0xa77d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a77d8(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  iVar2 = in_stack_00000008;
  uVar1 = FUN_000a6d90();
  if ((-1 < in_stack_00000008 << 0x1c) && (*(int *)(param_1 + 4) != 0)) {
    FUN_000a8b30(*(int *)(param_1 + 4),*(int *)(param_1 + 0x18) * 0x12,extraout_r2,
                 *(int *)(param_1 + 0x18),in_stack_00000000,in_stack_00000004,iVar2,uVar3);
  }
  return uVar1;
}
