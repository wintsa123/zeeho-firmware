// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：btPhoneMgr_BTPhone_deactivateVoiceRecognition
// 地址：0x3abc4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition(spbt::_BTAddr*) */

void __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition(BlueTooth *this,_BTAddr *param_1)

{
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btPhoneMgr_BTPhone_deactivateVoiceRecognition",0x5ed);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_deactivateVoiceRecognition",0x5ef,*param_1,param_1[1],
                      param_1[2],param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_deactivateVoiceRecognition(param_1);
  return;
}
