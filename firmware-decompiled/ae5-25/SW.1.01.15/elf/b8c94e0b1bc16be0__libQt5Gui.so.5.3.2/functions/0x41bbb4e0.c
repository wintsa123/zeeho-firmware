// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbe25e，读写参数对象字段。
// 名称：FUN_41bbb4e0
// 地址：0x41bbb4e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbb4e0(int *param_1,int param_2,undefined4 param_3)

{
  FUN_41bbe25e();
  *(undefined4 *)(*param_1 + param_2 * 4 + *(int *)(*param_1 + 0xc)) = param_3;
  return;
}
