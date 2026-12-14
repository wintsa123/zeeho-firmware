// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bade4c
// 地址：0x41bade4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bade4c(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return param_1[1] == param_2[1];
  }
  return false;
}
