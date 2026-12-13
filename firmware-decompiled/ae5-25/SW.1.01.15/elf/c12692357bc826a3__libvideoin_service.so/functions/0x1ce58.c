// 功能：析构 BnVideoIn 对象。
// 名称：~BnVideoIn
// 地址：0x1ce58
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cc52) */
/* WARNING: Removing unreachable block (ram,0x0001cc58) */
/* WARNING: Removing unreachable block (ram,0x0001cc62) */
/* videoin::BnVideoIn::~BnVideoIn() */

BnVideoIn * __thiscall videoin::BnVideoIn::~BnVideoIn(BnVideoIn *this)

{
  *(undefined4 *)this = 0x2fb60;
  *(undefined4 *)(this + 0x10) = 0x2fc60;
  *(undefined4 *)(this + 4) = 0x2fc00;
  android::BnInterface<videoin::IVideoIn>::~BnInterface((BnInterface<videoin::IVideoIn> *)this);
  return this;
}
