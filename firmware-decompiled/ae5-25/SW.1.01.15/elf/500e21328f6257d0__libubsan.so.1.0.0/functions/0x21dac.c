// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00021718，操作全局量 DAT_000c2bbc，根据条件分支处理，返回处理结果。
// 名称：FUN_00021dac
// 地址：0x21dac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00021dac(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = DAT_000c2bbc;
  if (DAT_000c2bbc == 0) {
    iVar1 = FUN_00021718();
  }
  return iVar2 - iVar1;
}
