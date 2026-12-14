// 功能：取 __get_helper 模板中第 0 个元素（std::streambuf*）的引用；该元组保存对象指针与删除器 Aws::Deleter<std::streambuf>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,std::streambuf*,Aws::Deleter<std::streambuf>>
// 地址：0x3d4b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf* const& std::__get_helper<0u, std::streambuf*, Aws::Deleter<std::streambuf >
   >(std::_Tuple_impl<0u, std::streambuf*, Aws::Deleter<std::streambuf > > const&) */

streambuf **
std::__get_helper<0u,std::streambuf*,Aws::Deleter<std::streambuf>>(_Tuple_impl *param_1)

{
  streambuf **ppsVar1;

  ppsVar1 = (streambuf **)
            _Tuple_impl<0u,std::streambuf*,Aws::Deleter<std::streambuf>>::_M_head(param_1);
  return ppsVar1;
}
