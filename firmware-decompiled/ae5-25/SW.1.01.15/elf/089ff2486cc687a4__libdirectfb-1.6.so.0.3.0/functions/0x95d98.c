// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_unlock_buffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00095d98
// 地址：0x95d98
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00095d98(int param_1)

{
  dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 100),param_1 + 0xc4);
  if (*(int *)(param_1 + 0x28) << 0x1b < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x68),param_1 + 0xec);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffef;
    return 0;
  }
  return 0;
}
