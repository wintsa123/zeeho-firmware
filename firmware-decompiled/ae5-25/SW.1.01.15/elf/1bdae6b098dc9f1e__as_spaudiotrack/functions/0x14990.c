// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00014990
// 地址：0x14990
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00014990(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    return 0;
  }
  if (param_1 == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
