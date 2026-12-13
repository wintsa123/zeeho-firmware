// 功能：构造 StatsEvent 对象。
// 名称：StatsEvent
// 地址：0x2210a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StatsEvent::StatsEvent() */

StatsEvent * __thiscall Aws::S3::Model::StatsEvent::StatsEvent(StatsEvent *this)

{
  Stats::Stats((Stats *)this);
  this[0x30] = (StatsEvent)0x0;
  return this;
}
