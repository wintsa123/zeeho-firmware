// 功能：实现 _gfortran_set_args：设置、写入或发送数据；操作全局量 DAT_000c4828、DAT_000c482c。
// 名称：_gfortran_set_args
// 地址：0x24184
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_args(undefined4 param_1,undefined4 param_2)

{
  DAT_000c4828 = param_1;
  DAT_000c482c = param_2;
  return;
}
