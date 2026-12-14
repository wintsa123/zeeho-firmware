// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000458b0，读写参数对象字段。
// 名称：FUN_00094acc
// 地址：0x94acc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094acc(ushort *param_1)

{
  uint local_c;

  local_c = (uint)*param_1;
  FUN_000458b0(&local_c);
  *param_1 = (ushort)local_c;
  return;
}
