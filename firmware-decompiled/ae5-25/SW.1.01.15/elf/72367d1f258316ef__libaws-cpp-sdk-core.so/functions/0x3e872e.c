// 功能：DateTime 减去一个毫秒 duration：将当前毫秒值与 duration::count() 相减，用差值构造返回的 DateTime。
// 名称：operator-
// 地址：0x3e872e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > const&) const */

DateTime * __thiscall Aws::Crt::DateTime::operator-(DateTime *this,duration *param_1)

{
  duration<long_long,std::ratio<1ll,1000ll>> *in_r2;
  longlong lVar1;
  longlong lVar2;

  lVar1 = aws_date_time_as_millis(param_1);
  lVar2 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count(in_r2);
  DateTime(this,lVar1 - lVar2);
  return this;
}
