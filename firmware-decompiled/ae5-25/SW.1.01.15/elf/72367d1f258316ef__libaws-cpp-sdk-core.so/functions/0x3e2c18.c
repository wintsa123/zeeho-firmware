// 功能：析构 PreallocatedStreamBuf 对象。
// 名称：~PreallocatedStreamBuf
// 地址：0x3e2c18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::PreallocatedStreamBuf::~PreallocatedStreamBuf() */

PreallocatedStreamBuf * __thiscall
Aws::Utils::Stream::PreallocatedStreamBuf::~PreallocatedStreamBuf(PreallocatedStreamBuf *this)

{
  *(undefined ***)this = &PTR__PreallocatedStreamBuf_0065eaf0;
  std::streambuf::~streambuf((streambuf *)this);
  return this;
}
