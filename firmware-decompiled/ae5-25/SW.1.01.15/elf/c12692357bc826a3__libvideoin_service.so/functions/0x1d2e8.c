// 功能：实现 IPC_REQ_SignalChangeCallbackFunc：执行同步、等待或加解锁操作；调用 __android_log_print、_M_erase、videoin::VideoIn::findCallbackHandlers、std::_Rb_tree_increment、FUN_0001ca6e，使用字符串 "VideoInImpl"，并访问全局量 DAT_0003121c，根据条件分支处理。
// 名称：IPC_REQ_SignalChangeCallbackFunc
// 地址：0x1d2e8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* IPC_REQ_SignalChangeCallbackFunc(void*) */

undefined4 IPC_REQ_SignalChangeCallbackFunc(void *param_1)

{
  IVideoInCallback *pIVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  uint uVar4;
  int *local_4c;
  undefined4 local_48;
  int local_44;
  _Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
  a_Stack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;

  if (param_1 == (void *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)param_1;
  }
  local_3c = 0;
  local_38 = 0;
  local_2c = 0;
  local_48 = 0;
  local_44 = 0;
  local_4c = (int *)0x0;
  local_34 = (_Rb_tree_node_base *)&local_3c;
  local_30 = (_Rb_tree_node_base *)&local_3c;
  if (uVar4 < 2) {
    if (DAT_0003121c == (VideoIn *)0x0) {
      __android_log_print(6,"VideoInImpl","[%s:%d] FATAL! gVideoIn does not exist!!\n",
                          "IPC_REQ_SignalChangeCallbackFunc",0x69);
    }
    else {
      std::
      _Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
      ::_M_erase(a_Stack_40,(_Rb_tree_node *)0x0);
      local_38 = 0;
      local_2c = 0;
      local_34 = (_Rb_tree_node_base *)&local_3c;
      local_30 = (_Rb_tree_node_base *)&local_3c;
      videoin::VideoIn::findCallbackHandlers(DAT_0003121c,1,a_Stack_40);
      for (p_Var2 = local_34; p_Var2 != (_Rb_tree_node_base *)&local_3c;
          p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
        local_48 = *(undefined4 *)(p_Var2 + 0x10);
        FUN_0001ca6e((sp<android::IInterface> *)&local_44,*(undefined4 *)(p_Var2 + 0x14));
        uVar3 = local_48;
        pIVar1 = (IVideoInCallback *)0x0;
        if (local_44 != 0) {
          pIVar1 = (IVideoInCallback *)
                   __dynamic_cast(local_44,&android::IInterface::typeinfo,
                                  &videoin::IVideoInCallback::typeinfo,0);
        }
        android::sp<videoin::IVideoInCallback>::operator=
                  ((sp<videoin::IVideoInCallback> *)&local_4c,pIVar1);
        if (local_4c == (int *)0x0) {
          __android_log_print(6,"VideoInImpl","[%s:%d] FATAL ERROR! NULL cbkHandler is gotten!\n",
                              "IPC_REQ_SignalChangeCallbackFunc",0x7b);
        }
        else {
          (**(code **)(*local_4c + 0x14))(local_4c,uVar3,uVar4);
        }
      }
    }
    uVar3 = 0;
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] FATAL! Illegal reverse status=%d (arg=%p) !\n",
                        "IPC_REQ_SignalChangeCallbackFunc",99,uVar4,param_1);
    uVar3 = 0xffffffff;
  }
  android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)&local_4c);
  android::sp<android::IInterface>::~sp((sp<android::IInterface> *)&local_44);
  std::
  _Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
  ::~_Rb_tree(a_Stack_40);
  return uVar3;
}
