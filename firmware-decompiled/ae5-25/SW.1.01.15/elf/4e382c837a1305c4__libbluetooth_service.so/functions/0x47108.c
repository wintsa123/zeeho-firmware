// 功能：BlueToothServerToApplicationEventHandler：查找 CallbackBpKey。
// 名称：findCallbackBpKey
// 地址：0x47108
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey(int) */

bool __thiscall
spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey
          (BlueToothServerToApplicationEventHandler *this,int param_1)

{
  BlueToothServerToApplicationEventHandler *pBVar1;
  int local_c;

  local_c = param_1;
  pBVar1 = (BlueToothServerToApplicationEventHandler *)
           std::
           _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
           ::find((_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                   *)(this + 8),&local_c);
  return this + 0xc != pBVar1;
}
