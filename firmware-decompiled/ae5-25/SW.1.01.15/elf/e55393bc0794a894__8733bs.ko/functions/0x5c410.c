// 功能：实现 rtw_p2p_nego_intent_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：rtw_p2p_nego_intent_compare
// 地址：0x5c410
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_p2p_nego_intent_compare(uint param_1,uint param_2)

{
  if (param_2 >> 1 == param_1 >> 1) {
    return param_1 & 1;
  }
  return (uint)(param_2 >> 1 < param_1 >> 1);
}
