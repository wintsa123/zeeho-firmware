// 功能：DateTime::Now：调用 system_clock::now 取得当前时间点并构造 DateTime 返回。
// 名称：Now
// 地址：0x340c5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::Now() */

DateTime * __thiscall Aws::Utils::DateTime::Now(DateTime *this)

{
  undefined4 local_20;
  undefined4 uStack_1c;

  DateTime(this);
  std::chrono::_V2::system_clock::now();
  *(undefined4 *)this = local_20;
  *(undefined4 *)(this + 4) = uStack_1c;
  return this;
}
