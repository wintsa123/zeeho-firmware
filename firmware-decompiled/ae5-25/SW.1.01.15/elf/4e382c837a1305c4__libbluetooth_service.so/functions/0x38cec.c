// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhonebook_pullVcardList
// 地址：0x38cec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhonebook_pullVcardList(spbt::_BTAddr*, char const*) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhonebook_pullVcardList
          (BlueTooth *this,_BTAddr *param_1,char *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_BTPhonebook_pullVcardList",0x63c,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
