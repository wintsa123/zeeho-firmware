// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bbb80，读写参数对象字段，返回处理结果。
// 名称：FUN_00065834
// 地址：0x65834
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00065834(int param_1,int param_2)

{
  return (int)(char)(&DAT_000bbb80)[param_2 + *(int *)(param_1 + 0x54) * 2];
}
