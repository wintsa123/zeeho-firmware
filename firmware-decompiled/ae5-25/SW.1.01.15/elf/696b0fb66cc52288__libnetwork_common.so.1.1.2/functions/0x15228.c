// 功能：析构 NMSItemManagerCommon 对象。
// 名称：~NMSItemManagerCommon
// 地址：0x15228
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000151d8) */
/* WARNING: Removing unreachable block (ram,0x000151c6) */
/* WARNING: Removing unreachable block (ram,0x000151ce) */
/* WARNING: Removing unreachable block (ram,0x000151ba) */
/* network::NMSItemManagerCommon::~NMSItemManagerCommon() */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::~NMSItemManagerCommon(NMSItemManagerCommon *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  NMServiceItem::~NMServiceItem((NMServiceItem *)this);
  return this;
}
