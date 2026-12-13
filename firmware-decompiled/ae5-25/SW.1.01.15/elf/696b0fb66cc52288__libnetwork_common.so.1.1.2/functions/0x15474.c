// 功能：析构 NMSNotifyManagerCommon 对象。
// 名称：~NMSNotifyManagerCommon
// 地址：0x15474
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015424) */
/* WARNING: Removing unreachable block (ram,0x00015412) */
/* WARNING: Removing unreachable block (ram,0x0001541a) */
/* WARNING: Removing unreachable block (ram,0x00015406) */
/* network::NMSNotifyManagerCommon::~NMSNotifyManagerCommon() */

NMSNotifyManagerCommon * __thiscall
network::NMSNotifyManagerCommon::~NMSNotifyManagerCommon(NMSNotifyManagerCommon *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  NMServiceNotify::~NMServiceNotify((NMServiceNotify *)this);
  return this;
}
