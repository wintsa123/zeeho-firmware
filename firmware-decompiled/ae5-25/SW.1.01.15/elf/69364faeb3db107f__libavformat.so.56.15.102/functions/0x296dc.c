// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977d0、FUN_00097998，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000296dc
// 地址：0x296dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000296dc(int param_1)

{
  undefined4 uVar1;
  int local_b8;
  int local_b4;
  int local_b0;
  char local_ac;
  undefined1 auStack_a8 [160];

  FUN_000977d0(auStack_a8,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  FUN_00097998(auStack_a8,&local_b8,0xd);
  if ((((local_b8 == 0x7263535b) && (local_b4 == 0x20747069)) && (local_b0 == 0x6f666e49)) &&
     (local_ac == ']')) {
    uVar1 = 100;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
