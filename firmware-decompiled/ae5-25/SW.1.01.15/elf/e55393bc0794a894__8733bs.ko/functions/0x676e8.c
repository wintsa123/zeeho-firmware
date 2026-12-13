// 功能：返回表达式 (uint)(param_2 - param_1) >> 0x1f 的值。
// 名称：_rtw_time_after
// 地址：0x676e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint _rtw_time_after(int param_1,int param_2)

{
  return (uint)(param_2 - param_1) >> 0x1f;
}
