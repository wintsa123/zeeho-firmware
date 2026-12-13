// 功能：析构 SimpleStringStream 对象。
// 名称：~SimpleStringStream
// 地址：0x3f8b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003f854) */
/* WARNING: Removing unreachable block (ram,0x0003f84e) */
/* WARNING: Removing unreachable block (ram,0x0003f85e) */
/* Aws::SimpleStringStream::~SimpleStringStream() */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::~SimpleStringStream(SimpleStringStream *this)

{
  *(undefined4 *)this = 0x5bd00;
  *(undefined4 *)(this + 0x34) = 0x5bd28;
  *(undefined4 *)(this + 8) = 0x5bd14;
  Aws::Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf((SimpleStreamBuf *)(this + 0xc));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x34));
  return this;
}
