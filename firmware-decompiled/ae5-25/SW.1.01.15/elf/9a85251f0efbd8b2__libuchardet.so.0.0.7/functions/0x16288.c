// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00016288
// 地址：0x16288
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00016288(int param_1)

{
  int local_c;

  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(undefined4 *)((local_c + 2) * 4 + param_1 + 4) = 0;
  }
  return;
}
