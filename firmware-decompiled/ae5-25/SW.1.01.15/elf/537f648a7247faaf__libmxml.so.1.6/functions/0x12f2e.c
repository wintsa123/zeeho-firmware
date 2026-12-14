// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00012f2e
// 地址：0x12f2e
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

uint FUN_00012f2e(int param_1)

{
  uint uVar1;

  if (param_1 - 9U < 0x18) {
    uVar1 = 0x800013U >> (param_1 - 9U & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
