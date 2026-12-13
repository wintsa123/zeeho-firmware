// 功能：构造 tuple 对象。
// 名称：tuple<std::thread*,Aws::Deleter<std::thread>,true>
// 地址：0x2bccf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::thread*, Aws::Deleter<std::thread> >::tuple<std::thread*,
   Aws::Deleter<std::thread>, true>() */

tuple<std::thread*,Aws::Deleter<std::thread>> * __thiscall
std::tuple<std::thread*,Aws::Deleter<std::thread>>::
tuple<std::thread*,Aws::Deleter<std::thread>,true>
          (tuple<std::thread*,Aws::Deleter<std::thread>> *this)

{
  _Tuple_impl<0u,std::thread*,Aws::Deleter<std::thread>>::_Tuple_impl
            ((_Tuple_impl<0u,std::thread*,Aws::Deleter<std::thread>> *)this);
  return this;
}
