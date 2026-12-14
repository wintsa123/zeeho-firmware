// 功能：实现 fromTime_t：处理相关业务逻辑；调用 QDateTime::fromTime_t、fromMSecsSinceEpoch，返回处理结果。
// 名称：fromTime_t
// 地址：0x414f4c14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromTime_t(unsigned int, Qt::TimeSpec, int) */

QDateTime * __thiscall
QDateTime::fromTime_t(QDateTime *this,uint param_1,undefined4 param_3,undefined4 param_4)

{
  fromMSecsSinceEpoch(this,param_1,(int)((ulonglong)param_1 * 1000),
                      (int)((ulonglong)param_1 * 1000 >> 0x20),param_3,param_4);
  return this;
}
