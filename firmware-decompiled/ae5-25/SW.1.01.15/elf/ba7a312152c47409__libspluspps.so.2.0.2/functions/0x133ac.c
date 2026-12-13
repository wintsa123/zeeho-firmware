// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars、publish_priv 的调用。
// 名称：publish
// 地址：0x133ac
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::PublisherImpl::publish(splus_pps::PPSNotification&) */

undefined4 __thiscall
splus_pps::PublisherImpl::publish(PublisherImpl *this,PPSNotification *param_1)

{
  undefined4 uVar1;
  char *local_28;
  undefined4 local_24;
  char acStack_20 [16];

  local_28 = acStack_20;
  std::__cxx11::string::_S_copy_chars(local_28,"/dev/pps/root","");
  local_24 = 0xd;
  local_28[0xd] = '\0';
  uVar1 = publish_priv(this,&local_28,param_1);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
