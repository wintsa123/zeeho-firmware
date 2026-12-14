// 功能：实现 fromTime_t：处理相关业务逻辑；调用 QDateTime::fromTime_t、fromMSecsSinceEpoch，返回处理结果。
// 名称：fromTime_t
// 地址：0x414f4608
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromTime_t(unsigned int, QTimeZone const&) */

uint QDateTime::fromTime_t(uint param_1,QTimeZone *param_2)

{
  fromMSecsSinceEpoch(CONCAT44(param_2,param_1),(QTimeZone *)((int)param_2 * 1000));
  return param_1;
}
