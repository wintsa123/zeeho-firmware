// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f77e
// 地址：0x4f77e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004f77e(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
  }
  return;
}
