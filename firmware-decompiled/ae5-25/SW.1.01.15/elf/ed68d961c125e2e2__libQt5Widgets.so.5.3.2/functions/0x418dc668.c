// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc65a，读写参数对象字段，返回处理结果。
// 名称：FUN_418dc668
// 地址：0x418dc668
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418dc668(int *param_1,int param_2)

{
  FUN_418dc65a();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
