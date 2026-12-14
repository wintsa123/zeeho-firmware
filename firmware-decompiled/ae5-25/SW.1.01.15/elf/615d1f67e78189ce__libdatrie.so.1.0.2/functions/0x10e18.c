// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00010e18
// 地址：0x10e18
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010e18(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < *param_1) {
    uVar1 = *(undefined4 *)(param_1[1] + param_2 * 8 + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
