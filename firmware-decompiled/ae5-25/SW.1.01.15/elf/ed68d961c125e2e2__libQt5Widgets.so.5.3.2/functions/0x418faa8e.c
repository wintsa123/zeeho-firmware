// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418faa68，读写参数对象字段，返回处理结果。
// 名称：FUN_418faa8e
// 地址：0x418faa8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418faa8e(int *param_1)

{
  FUN_418faa68();
  return *(undefined4 *)(*param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc);
}
