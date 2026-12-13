// 功能：析构 BpVideoIn 对象。
// 名称：~BpVideoIn
// 地址：0x1aff2
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::~BpVideoIn() */

BpVideoIn * __thiscall videoin::BpVideoIn::~BpVideoIn(BpVideoIn *this)

{
  ~BpVideoIn(this);
  operator_delete(this,0x50);
  return this;
}
