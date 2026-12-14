// 功能：实现 rtw_sptime_diff_ns：处理相关业务逻辑；返回处理结果。
// 名称：rtw_sptime_diff_ns
// 地址：0x679b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined8 rtw_sptime_diff_ns(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_4 - param_2) - (uint)(param_3 < param_1),param_3 - param_1);
}
