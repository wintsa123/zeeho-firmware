// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191373e，读写参数对象字段，返回处理结果。
// 名称：FUN_41913764
// 地址：0x41913764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41913764(int *param_1)

{
  FUN_4191373e();
  return *(undefined4 *)(*param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc);
}
