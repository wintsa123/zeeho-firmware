// 功能：功能未能确认；可见返回表达式 param_1 & 1。
// 名称：rtw_p2p_nego_intent_compare
// 地址：0x5ca58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_p2p_nego_intent_compare(uint param_1,uint param_2)

{
  if (param_2 >> 1 == param_1 >> 1) {
    return param_1 & 1;
  }
  return (uint)(param_2 >> 1 < param_1 >> 1);
}
