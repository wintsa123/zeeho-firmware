// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d334
// 地址：0xd334
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d334(int *param_1)

{
  int *local_c;

  local_c = *(int **)(*param_1 + 100);
  while( true ) {
    if (local_c == (int *)0x0) {
      return 0;
    }
    if (*(int *)(*local_c + 0x48) == 1) break;
    local_c = (int *)local_c[1];
  }
  return 1;
}
