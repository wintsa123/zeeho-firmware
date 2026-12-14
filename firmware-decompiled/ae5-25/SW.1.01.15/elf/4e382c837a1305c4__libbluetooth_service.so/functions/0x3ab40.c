// 功能：实现 btPhoneMgr_BTPhone_activateVoiceRecognition：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition、__android_log_print、abort、pstBtAddr、BTPhoneMgr_BTPhone_activateVoiceRecognition，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。
// 名称：btPhoneMgr_BTPhone_activateVoiceRecognition
// 地址：0x3ab40
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition(spbt::_BTAddr*) */

void __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition(BlueTooth *this,_BTAddr *param_1)

{
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btPhoneMgr_BTPhone_activateVoiceRecognition",0x5e2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_activateVoiceRecognition",0x5e4,*param_1,param_1[1],
                      param_1[2],param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_activateVoiceRecognition(param_1);
  return;
}
