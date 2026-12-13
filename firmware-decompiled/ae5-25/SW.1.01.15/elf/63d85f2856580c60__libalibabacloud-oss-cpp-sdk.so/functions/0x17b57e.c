// 功能：构造 future_error 对象。
// 名称：future_error
// 地址：0x17b57e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::future_error::future_error(std::future_errc) */

future_error * __thiscall std::future_error::future_error(future_error *this,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  make_error_code(&local_10,param_2);
  future_error(this,local_10,uStack_c);
  return this;
}
