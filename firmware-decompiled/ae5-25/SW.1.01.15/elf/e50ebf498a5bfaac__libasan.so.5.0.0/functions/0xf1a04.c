// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_000ef110，根据条件分支处理。
// 名称：FUN_000f1a04
// 地址：0xf1a04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1a04(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x2c + iVar2);
  if (iVar1 == 0) {
    FUN_000ef110();
    iVar1 = *(int *)((undefined *)0x2c + iVar2);
  }
  *(int *)((undefined *)0x2c + iVar2) = iVar1 + -1;
  return;
}
