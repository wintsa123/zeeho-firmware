// 功能：ECContext：设置 UsbmuxdExisted。
// 名称：setUsbmuxdExisted
// 地址：0x11b8c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setUsbmuxdExisted(bool) */

void __thiscall CarbitECSDK::ECContext::setUsbmuxdExisted(ECContext *this,bool param_1)

{
  bool bVar1;

  bVar1 = true;
  this[0x298f] = (ECContext)param_1;
  this[0x2990] = (ECContext)0x1;
  if (param_1) {
    bVar1 = (*(uint *)(this + 0x14b8) & 0xc0) != 0x80;
    if (!bVar1) {
      this[0x2990] = (ECContext)0x0;
    }
  }
  ecLog(1,1,"DEBUG","[ECContext]setUsbmuxdExisted: mUsbmuxdExisted=%d, mIPhoneNotified=%d",param_1,
        bVar1);
  return;
}
