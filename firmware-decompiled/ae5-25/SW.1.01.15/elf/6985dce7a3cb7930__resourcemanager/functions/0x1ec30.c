// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ec30
// 地址：0x1ec30
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001ec30(int *param_1,int *param_2)

{
  if ((param_1[2] == param_2[2]) && (*param_1 == *param_2)) {
    return param_1[1] == param_2[1];
  }
  return false;
}
