// 功能：功能未能确认；可见对 xmlNanoHTTPRead 的调用。
// 名称：xmlIOHTTPRead
// 地址：0x479b2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlIOHTTPRead(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_3 < 0)) {
    return 0xffffffff;
  }
  uVar1 = xmlNanoHTTPRead();
  return uVar1;
}
