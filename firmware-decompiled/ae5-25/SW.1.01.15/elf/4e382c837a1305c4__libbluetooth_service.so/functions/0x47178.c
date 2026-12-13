// 功能：BlueToothServerToApplicationEventHandler：读取 CallbackBpByKey。
// 名称：getCallbackBpByKey
// 地址：0x47178
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey(int) */

int spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey(int param_1)

{
  int iVar1;
  BlueToothServerToApplicationEventHandler *in_r1;
  int in_r2;
  int local_14 [2];

  iVar1 = findCallbackBpKey(in_r1,in_r2);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    iVar1 = std::
            _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
            ::find((_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                    *)(in_r1 + 8),local_14);
    android::sp<spbt::IBlueToothCallback>::sp
              ((sp<spbt::IBlueToothCallback> *)param_1,(sp *)(iVar1 + 0x14));
  }
  return param_1;
}
