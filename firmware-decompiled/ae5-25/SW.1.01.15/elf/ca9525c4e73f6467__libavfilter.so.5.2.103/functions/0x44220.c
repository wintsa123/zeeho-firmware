// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fd80、FUN_00040048，操作全局量 DAT_000869e0、DAT_00086a00，读写参数对象字段，返回处理结果。
// 名称：FUN_00044220
// 地址：0x44220
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00044220(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0003fd80(&DAT_000869e0);
  uVar2 = FUN_0003fd80(&DAT_00086a00);
  FUN_00040048(uVar1,**(int **)(param_1 + 0x10) + 0x44);
  FUN_00040048(uVar2,*(int *)(*(int *)(param_1 + 0x10) + 4) + 0x44);
  FUN_00040048(uVar1,**(int **)(param_1 + 0x20) + 0x40);
  return 0;
}
