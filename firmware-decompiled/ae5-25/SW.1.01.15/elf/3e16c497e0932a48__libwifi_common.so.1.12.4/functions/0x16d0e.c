// 功能：析构 WMSItemConfig 对象。
// 名称：~WMSItemConfig
// 地址：0x16d0e
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016cbe) */
/* WARNING: Removing unreachable block (ram,0x00016c56) */
/* WARNING: Removing unreachable block (ram,0x00016c5e) */
/* WARNING: Removing unreachable block (ram,0x00016cb0) */
/* network::WMSItemConfig::~WMSItemConfig() */

WMSItemConfig * __thiscall network::WMSItemConfig::~WMSItemConfig(WMSItemConfig *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  iVar2 = *(int *)(this + 0xc4);
  for (iVar1 = *(int *)(this + 0xc0); iVar2 != iVar1; iVar1 = iVar1 + 0x20) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)(this + 0xc0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc0));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceItem::~WMServiceItem((WMServiceItem *)this);
  return this;
}
