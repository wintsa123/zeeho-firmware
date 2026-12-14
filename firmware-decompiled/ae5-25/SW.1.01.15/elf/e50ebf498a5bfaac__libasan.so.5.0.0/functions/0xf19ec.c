// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt。
// 名称：FUN_000f19ec
// 地址：0xf19ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f19ec(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)((undefined *)0x2c + iVar1) = *(int *)((undefined *)0x2c + iVar1) + 1;
  return;
}
