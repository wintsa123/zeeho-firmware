// 功能：实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTConnectionCbk、std::_Rb_tree_header::_Rb_tree_header、clear、getCallbackBp、__android_log_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。
// 名称：BTConnectionCbk
// 地址：0x46640
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::BTConnectionCbk(int, spbt::_BTAddr*,
   spbt::BTProfileType, spbt::BTConnState) */

void __thiscall
spbt::BlueToothServerToApplicationEventHandler::BTConnectionCbk
          (BlueToothServerToApplicationEventHandler *this,undefined4 param_1,undefined4 *param_2,
          undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  _Rb_tree_header *p_Var2;
  _Rb_tree_header *p_Var3;
  int local_5c;
  undefined4 local_58;
  undefined2 local_54;
  _Rb_tree_header *local_50;
  sp<spbt::IBlueToothCallback> asStack_4c [4];
  int *local_48 [2];
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  a_Stack_40 [4];
  _Rb_tree_header a_Stack_3c [8];
  _Rb_tree_header *local_34;

  if (param_2 == (undefined4 *)0x0) {
    local_54 = 0;
    local_58 = 0;
  }
  else {
    local_58 = *param_2;
    local_54 = *(undefined2 *)(param_2 + 1);
  }
  p_Var2 = *(_Rb_tree_header **)(this + 0x1c);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_3c);
  std::
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  ::clear(a_Stack_40);
  for (p_Var3 = (_Rb_tree_header *)0x0; p_Var2 != p_Var3; p_Var3 = p_Var3 + 1) {
    getCallbackBp((uint)&local_5c);
    if (local_5c == 0) {
      __android_log_print(6,"BlueToothImpl","[%s:%d] BT Callback instance NULL\n","BTConnectionCbk",
                          0x5b);
    }
    else {
      local_50 = p_Var3;
      android::sp<spbt::IBlueToothCallback>::sp(asStack_4c,(sp *)&local_5c);
      std::
      _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
      ::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>
                ((pair_conflict *)local_48);
      android::sp<spbt::IBlueToothCallback>::~sp(asStack_4c);
    }
    android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_5c);
  }
  local_50 = local_34;
  while (local_50 != a_Stack_3c) {
    android::sp<spbt::IBlueToothCallback>::sp
              ((sp<spbt::IBlueToothCallback> *)local_48,(sp *)(local_50 + 0x14));
    (**(code **)(*local_48[0] + 0x14))(local_48[0],param_1,&local_58,param_4,param_5);
    android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)local_48);
    FUN_000463c4(&local_50);
  }
  std::
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  ::~_Rb_tree(a_Stack_40);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,param_1,param_2,param_4,param_5);
  }
  return;
}
