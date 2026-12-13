// 功能：析构 NMSNotifyManagerCommon 对象。
// 名称：~NMSNotifyManagerCommon
// 地址：0x15438
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000153da) */
/* WARNING: Removing unreachable block (ram,0x000153e0) */
/* network::NMSNotifyManagerCommon::~NMSNotifyManagerCommon() */

NMSNotifyManagerCommon * __thiscall
network::NMSNotifyManagerCommon::~NMSNotifyManagerCommon(NMSNotifyManagerCommon *this)

{
  *(undefined4 *)this = 0x2781c;
  *(undefined4 *)(this + 0x3c) = 0x2784c;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  NMServiceNotify::~NMServiceNotify((NMServiceNotify *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}
