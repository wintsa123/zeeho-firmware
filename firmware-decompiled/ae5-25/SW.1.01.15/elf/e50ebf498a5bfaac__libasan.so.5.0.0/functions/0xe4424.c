// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000e5414，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000e4424
// 地址：0xe4424
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e4424(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 4) < 0xfffff001) {
    software_interrupt(0);
  }
  FUN_000e5414(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  return param_1;
}
