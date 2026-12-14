// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026874，根据条件分支处理，返回处理结果。
// 名称：FUN_000269c4
// 地址：0x269c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000269c4(void)

{
  undefined4 uVar1;
  int *in_stack_00000010;

  if ((in_stack_00000010 == (int *)0x0) ||
     ((((-1 < *in_stack_00000010 && (*in_stack_00000010 < in_stack_00000010[2])) &&
       (-1 < in_stack_00000010[1])) && (in_stack_00000010[1] < in_stack_00000010[3])))) {
    uVar1 = FUN_00026874();
    return uVar1;
  }
  return 0xd;
}
