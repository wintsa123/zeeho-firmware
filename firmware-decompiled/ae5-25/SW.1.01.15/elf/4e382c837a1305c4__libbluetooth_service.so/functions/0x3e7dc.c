// 功能：实现 bt_phone_send_mgr_msg：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、spbt::BlueToothServerToApplicationEventHandler::getInstance、__cxa_guard_acquire、_M_erase、__cxa_guard_release，使用字符串 "bt_phone_send_mgr_msg %d "，并访问全局量 PTR_BTServiceCbk_00068754，根据条件分支处理。
// 名称：bt_phone_send_mgr_msg
// 地址：0x3e7dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* bt_phone_send_mgr_msg(BTPhoneEventType_e, BTAddr_*) */

undefined4 bt_phone_send_mgr_msg(uint param_1,undefined4 param_2)

{
  int iVar1;
  _Rb_tree_node *p_Var2;

  DataMemoryBarrier(0x1b);
  p_Var2 = (_Rb_tree_node *)
           ((byte)spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance & 1);
  if ((((byte)spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&spbt::BlueToothServerToApplicationEventHandler::getInstance()::
                                   Instance), iVar1 != 0)) {
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._20_4_ = 0x6b930;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._24_4_ = 0x6b930;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._0_4_ =
         &PTR_BTServiceCbk_00068754;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._44_4_ = 0x6b948;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._48_4_ = 0x6b948;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._4_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._12_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._16_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._28_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._36_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._40_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._52_4_ = p_Var2;
    std::
    _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                *)(spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance + 8),
               p_Var2);
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._20_4_ = 0x6b930;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._24_4_ = 0x6b930;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._16_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._28_4_ = p_Var2;
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance + 0x20),
               (_Rb_tree_node *)
               spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._40_4_);
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._44_4_ = 0x6b948;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._48_4_ = 0x6b948;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._40_4_ = p_Var2;
    spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._52_4_ = p_Var2;
    __cxa_guard_release(&spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance);
    __aeabi_atexit(spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance,
                   spbt::BlueToothServerToApplicationEventHandler::
                   ~BlueToothServerToApplicationEventHandler,&DAT_0006b7c0);
  }
  spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance._4_4_ = 0;
  __android_log_print(6,0,"bt_phone_send_mgr_msg %d\n",param_1);
  spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk
            ((BlueToothServerToApplicationEventHandler *)
             spbt::BlueToothServerToApplicationEventHandler::getInstance()::Instance,2,param_2,
             param_1 & 0xf000,param_1);
  return 0;
}
