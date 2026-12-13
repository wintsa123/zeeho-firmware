// 功能：析构 PreallocatedStreamBuf 对象。
// 名称：~PreallocatedStreamBuf
// 地址：0x3e2c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::PreallocatedStreamBuf::~PreallocatedStreamBuf() */

PreallocatedStreamBuf * __thiscall
Aws::Utils::Stream::PreallocatedStreamBuf::~PreallocatedStreamBuf(PreallocatedStreamBuf *this)

{
  ~PreallocatedStreamBuf(this);
  operator_delete(this);
  return this;
}
