// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcf73a
// 地址：0x2dcf73a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcf73a(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 4) < *(int *)(*param_2 + 4)) {
    return 1;
  }
  return -(uint)(*(int *)(*param_2 + 4) < *(int *)(*param_1 + 4));
}
