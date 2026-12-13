// 功能：功能未能确认；可见对 getUniqueKey、__android_log_print 的调用。
// 名称：pfc_get_unique_key
// 地址：0x21434
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_unique_key(unsigned char*) */

int __thiscall spplfctrl::PlatformControl::pfc_get_unique_key(PlatformControl *this,uchar *param_1)

{
  int iVar1;

  iVar1 = getUniqueKey(param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] get ukey fail.\n","pfc_get_unique_key",
                        0x46a,param_1);
  }
  return iVar1;
}
