// 功能：析构 IVideoIn 对象。
// 名称：~IVideoIn
// 地址：0x1b07e
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoIn::~IVideoIn() */

IVideoIn * __thiscall videoin::IVideoIn::~IVideoIn(IVideoIn *this)

{
  ~IVideoIn(this);
  operator_delete(this,0xc);
  return this;
}
