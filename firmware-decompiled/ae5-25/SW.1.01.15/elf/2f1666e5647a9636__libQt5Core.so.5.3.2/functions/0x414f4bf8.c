// 功能：实现 fromTime_t：处理相关业务逻辑；调用 QDateTime::fromTime_t、fromMSecsSinceEpoch，返回处理结果。
// 名称：fromTime_t
// 地址：0x414f4bf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromTime_t(unsigned int) */

QDateTime * __thiscall QDateTime::fromTime_t(QDateTime *this,uint param_1)

{
  fromMSecsSinceEpoch(this,param_1,(int)((ulonglong)param_1 * 1000),
                      (int)((ulonglong)param_1 * 1000 >> 0x20),0,0);
  return this;
}
