// 功能：实现 rtw_set_fixed_ie：设置、写入或发送数据；调用 _rtw_memcpy，读写参数对象字段，返回处理结果。
// 名称：rtw_set_fixed_ie
// 地址：0x2343a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_set_fixed_ie(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  _rtw_memcpy(param_1,param_3,param_2);
  *param_4 = *param_4 + param_2;
  return param_1 + param_2;
}
