// 功能：实现 EC_EX_DATA_get_data：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：EC_EX_DATA_get_data
// 地址：0x1fe0c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_EX_DATA_get_data(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  while (((param_1[2] != param_2 || (param_1[3] != param_3)) || (param_1[4] != param_4))) {
    param_1 = (int *)*param_1;
    if (param_1 == (int *)0x0) {
      return 0;
    }
  }
  return param_1[1];
}
