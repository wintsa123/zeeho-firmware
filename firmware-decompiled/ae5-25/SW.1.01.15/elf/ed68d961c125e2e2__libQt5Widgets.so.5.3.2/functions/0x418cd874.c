// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418cd874
// 地址：0x418cd874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418cd874(int *param_1,int *param_2)

{
  if (((*param_2 == *param_1) && (param_2[2] == param_1[2])) && (param_2[1] == param_1[1])) {
    return param_2[3] == param_1[3];
  }
  return false;
}
