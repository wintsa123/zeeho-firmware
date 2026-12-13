// 功能：析构 WMSItemConfig 对象。
// 名称：~WMSItemConfig
// 地址：0x16b10
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016a70) */
/* WARNING: Removing unreachable block (ram,0x00016a76) */
/* network::WMSItemConfig::~WMSItemConfig() */

WMSItemConfig * __thiscall network::WMSItemConfig::~WMSItemConfig(WMSItemConfig *this)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)this = 0x29380;
  iVar1 = *(int *)(this + 0xc0);
  iVar2 = *(int *)(this + 0xc4);
  *(undefined4 *)(this + 0xcc) = 0x293b0;
  for (; iVar2 != iVar1; iVar1 = iVar1 + 0x20) {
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
  android::RefBase::~RefBase((RefBase *)(this + 0xcc));
  return this;
}
