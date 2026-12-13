// 功能：析构 CryptoBuffer 对象。
// 名称：~CryptoBuffer
// 地址：0x33db34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::~CryptoBuffer() */

CryptoBuffer * __thiscall Aws::Utils::CryptoBuffer::~CryptoBuffer(CryptoBuffer *this)

{
  ~CryptoBuffer(this);
  operator_delete(this);
  return this;
}
