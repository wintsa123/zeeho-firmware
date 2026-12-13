// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3c4234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::~new_allocator() */

new_allocator<Aws::Client::AWSNullSigner> * __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::~new_allocator
          (new_allocator<Aws::Client::AWSNullSigner> *this)

{
  return this;
}
