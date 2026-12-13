// 功能：析构 NMServiceItemFactory 对象。
// 名称：~NMServiceItemFactory
// 地址：0x15f2c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015eda) */
/* WARNING: Removing unreachable block (ram,0x00015ee0) */
/* network::NMServiceItemFactory::~NMServiceItemFactory() */

NMServiceItemFactory * __thiscall
network::NMServiceItemFactory::~NMServiceItemFactory(NMServiceItemFactory *this)

{
  *(undefined4 *)this = 0x27cc0;
  *(undefined4 *)(this + 4) = 0x27ce8;
  *(undefined **)this = &DAT_00027b58;
  *(undefined **)(this + 4) = &DAT_00027b80;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
