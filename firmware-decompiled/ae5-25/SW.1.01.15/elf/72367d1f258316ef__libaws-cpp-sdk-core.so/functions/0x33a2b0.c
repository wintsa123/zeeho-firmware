// 功能：__aligned_membuf：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x33a2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_membuf<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >::_M_ptr() const */

undefined4 __thiscall
__gnu_cxx::__aligned_membuf<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::_M_ptr
          (__aligned_membuf<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  undefined4 uVar1;

  uVar1 = _M_addr(this);
  return uVar1;
}
