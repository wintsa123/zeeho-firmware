// 功能：实现 now：处理相关业务逻辑；调用 std::chrono::system_clock::now、gettimeofday，返回处理结果。
// 名称：now
// 地址：0x41c9b080
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::chrono::system_clock::now() */

system_clock * __thiscall std::chrono::system_clock::now(system_clock *this)

{
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  *(longlong *)this = (longlong)local_18.tv_sec * 1000000 + (longlong)local_18.tv_usec;
  return this;
}
