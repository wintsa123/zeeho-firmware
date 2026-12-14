// 功能：构造当前时刻的 DateTime：先默认初始化，再调用 aws_date_time_init_now 写入当前时间。
// 名称：Now
// 地址：0x3e8a4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::Now() */

DateTime * __thiscall Aws::Crt::DateTime::Now(DateTime *this)

{
  DateTime(this);
  aws_date_time_init_now(this);
  return this;
}
