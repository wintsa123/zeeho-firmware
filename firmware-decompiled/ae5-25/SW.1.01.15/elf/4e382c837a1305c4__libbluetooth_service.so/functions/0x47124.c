// 功能：功能未能确认；可见对 findCallbackBpKey、__android_log_print 的调用。
// 名称：establishCallback
// 地址：0x47124
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::establishCallback(int,
   android::sp<spbt::IBlueToothCallback> const&) */

undefined4
spbt::BlueToothServerToApplicationEventHandler::establishCallback(int param_1,sp *param_2)

{
  int iVar1;
  sp *in_r2;
  sp *psStack_1c;
  pair_conflict apStack_18 [8];

  psStack_1c = param_2;
  iVar1 = findCallbackBpKey((BlueToothServerToApplicationEventHandler *)param_1,(int)param_2);
  if (iVar1 == 0) {
    __android_log_print(3,"BlueToothImpl","insert map, key=%d",param_2,param_1);
    android::sp<spbt::IBlueToothCallback>::sp((sp<spbt::IBlueToothCallback> *)&psStack_1c,in_r2);
    std::
    _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
    ::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>(apStack_18);
    android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&psStack_1c);
  }
  return 0;
}
