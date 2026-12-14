// 功能：实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::RfcommFilterEventHandler::BTRfcommCbk、__android_log_print、abort、getUUidFromEvent、std::allocator<unsigned_char>>const,int>>>::_Alloc_node>，使用字符串 "BlueToothImpl"，并访问全局量 DAT_000517a8，根据条件分支处理。
// 名称：BTRfcommCbk
// 地址：0x41644
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*)
    */

void __thiscall
spbt::RfcommFilterEventHandler::BTRfcommCbk
          (RfcommFilterEventHandler *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  bool bVar1;
  _Rb_tree_node *p_Var2;
  bool bVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  int *piVar6;
  int *local_5c;
  uchar *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
  *local_4c;
  uchar *puStack_48;
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
  a_Stack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;

  if (BlueToothOperationFactory::oper == 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/RfcommFilterEventHandler.cpp","BTRfcommCbk",
                        0xdb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_58 = (uchar *)0x0;
  uStack_54 = 0;
  local_50 = 0;
  iVar4 = getUUidFromEvent(this,param_4,param_5,
                           (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
  if (iVar4 != 0) {
    local_34 = (_Rb_tree_node_base *)&local_3c;
    local_3c = 0;
    local_38 = (_Rb_tree_node *)0x0;
    local_2c = 0;
    local_30 = local_34;
    if (*(_Rb_tree_node **)(this + 0x10) != (_Rb_tree_node *)0x0) {
      local_4c = a_Stack_40;
      local_38 = std::
                 _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
                 ::
                 _M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_Alloc_node>
                           (a_Stack_40,*(_Rb_tree_node **)(this + 0x10),local_34,
                            (_Alloc_node *)&local_4c);
      p_Var2 = local_38;
      do {
        local_34 = (_Rb_tree_node_base *)p_Var2;
        p_Var2 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(local_34 + 8);
      } while (*(_Rb_tree_node_base **)(local_34 + 8) != (_Rb_tree_node_base *)0x0);
      p_Var2 = local_38;
      do {
        local_30 = (_Rb_tree_node_base *)p_Var2;
        p_Var2 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(local_30 + 0xc);
      } while (*(_Rb_tree_node_base **)(local_30 + 0xc) != (_Rb_tree_node_base *)0x0);
      local_2c = *(undefined4 *)(this + 0x1c);
    }
    bVar1 = false;
    for (p_Var5 = local_34; p_Var5 != (_Rb_tree_node_base *)&local_3c;
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5)) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c,
                 (vector *)(p_Var5 + 0x10));
      bVar3 = std::__equal<true>::equal<unsigned_char>((uchar *)local_4c,puStack_48,local_58);
      if (bVar3) {
        BlueTooth::getCallbackBpByKey((int)&local_5c);
        if (local_5c == (int *)0x0) {
          __android_log_print(5,"BlueToothImpl",&DAT_000517a8,
                              "BluetoothCallBackEventHandler/RfcommFilterEventHandler.cpp",
                              "BTRfcommCbk",0xff);
        }
        else {
          (**(code **)(*local_5c + 0x2c))(local_5c,param_1,param_2,param_4,param_5);
        }
        android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_5c);
        bVar1 = true;
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    }
    if (bVar1) {
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
      ::_M_erase(a_Stack_40,local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
      return;
    }
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
    ::_M_erase(a_Stack_40,local_38);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
  piVar6 = *(int **)(this + 4);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x1c))(piVar6,param_1,param_2,param_4,param_5);
  }
  return;
}
