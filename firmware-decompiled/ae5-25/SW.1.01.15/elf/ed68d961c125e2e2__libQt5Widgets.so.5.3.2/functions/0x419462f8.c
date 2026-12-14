// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_419462f8
// 地址：0x419462f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419462f8(undefined4 param_1,int param_2,int param_3)

{
  (**(code **)(**(int **)(param_2 + 0x7c) + 0x10))
            (param_1,*(int **)(param_2 + 0x7c),*(int *)(param_3 + 8) + 4);
  return param_1;
}
