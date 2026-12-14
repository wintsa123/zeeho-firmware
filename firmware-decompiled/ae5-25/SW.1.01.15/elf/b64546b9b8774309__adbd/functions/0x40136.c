// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00040136
// 地址：0x40136
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040136(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (param_2 < 0)) || (*param_1 <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1[1]);
  }
  return uVar1;
}
