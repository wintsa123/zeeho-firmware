// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41981f2a
// 地址：0x41981f2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41981f2a(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(undefined4 *)(*(int *)(param_2 + 0x18) + (*(int *)(param_2 + 0x10) * param_3 + param_4) * 4) =
       param_1;
  return;
}
