// 功能：功能未能确认；可见对 Api_BtPhone::getInstance、Api_BtPhone::getBtPhoneState 的调用。
// 名称：clickEnter
// 地址：0x4abbe
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickEnter() */

undefined4 DashTheme01::clickEnter(void)

{
  _BTAddr *p_Var1;
  int iVar2;

  p_Var1 = (_BTAddr *)Api_BtPhone::getInstance();
  iVar2 = Api_BtPhone::getBtPhoneState();
  if (iVar2 == 3) {
    Api_BtPhone::api_btphone_AcceptCall(p_Var1);
  }
  return 1;
}
