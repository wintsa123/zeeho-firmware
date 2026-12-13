// 功能：调用 timegm 并返回其结果。
// 名称：TimeGM
// 地址：0x38be3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Time::TimeGM(tm*) */

time_t __thiscall Aws::Time::TimeGM(Time *this,tm *param_1)

{
  time_t tVar1;

  tVar1 = timegm((tm *)this);
  return tVar1;
}
