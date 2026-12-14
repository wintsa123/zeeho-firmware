// 功能：实现 postEventBTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueTooth::postEventBTServiceCbk、DataMemoryBarrier、BlueToothCallbackQueue::getInstance、__cxa_guard_acquire、BlueToothCallbackQueue::BlueToothCallbackQueue，使用字符串 "BluetoothCallBackEventHandler/BluetoothCallba…"，…
// 名称：postEventBTServiceCbk
// 地址：0x3bdf0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::postEventBTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void spbt::BlueTooth::postEventBTServiceCbk
               (undefined4 param_1,code *param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  void *__dest;
  _Rb_tree_node_base *p_Var5;
  size_t __n;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined4 uVar8;
  int iStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *local_24;

  DataMemoryBarrier(0x1b);
  uStack_28 = param_1;
  local_24 = param_2;
  if ((((byte)BlueToothCallbackQueue::getInstance()::object & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&BlueToothCallbackQueue::getInstance()::object), iVar3 != 0)) {
    BlueToothCallbackQueue::BlueToothCallbackQueue
              ((BlueToothCallbackQueue *)BlueToothCallbackQueue::getInstance()::object);
    __cxa_guard_release(&BlueToothCallbackQueue::getInstance()::object);
    local_24 = BlueToothCallbackQueue::~BlueToothCallbackQueue;
    __aeabi_atexit(BlueToothCallbackQueue::getInstance()::object,
                   BlueToothCallbackQueue::~BlueToothCallbackQueue,&DAT_0006b7c0);
  }
  iStack_30 = param_4;
  pcStack_2c = param_2;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            ((BlueToothSemWaitAndPost *)&local_24,
             (sem_t *)(BlueToothCallbackQueue::getInstance()::object + 0x40),
             "BluetoothCallBackEventHandler/BluetoothCallbackQueue.cpp","postEventBTServiceCbk",0x3e
            );
  pcVar1 = pcStack_2c;
  uVar8 = BlueToothCallbackQueue::getInstance()::object._0_4_;
  if (BlueToothOperationFactory::oper == 0) {
    uVar8 = 0x42;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      if (BlueToothCallbackQueue::getInstance()::object._4_4_ ==
          BlueToothCallbackQueue::getInstance()::object._8_4_) {
        std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                  ((vector<int,std::allocator<int>> *)BlueToothCallbackQueue::getInstance()::object,
                   BlueToothCallbackQueue::getInstance()::object._0_4_,&pcStack_2c);
      }
      else {
        iVar3 = BlueToothCallbackQueue::getInstance()::object._4_4_ + 4;
        if (BlueToothCallbackQueue::getInstance()::object._0_4_ ==
            BlueToothCallbackQueue::getInstance()::object._4_4_) {
          *(code **)BlueToothCallbackQueue::getInstance()::object._0_4_ = pcStack_2c;
          BlueToothCallbackQueue::getInstance()::object._4_4_ = iVar3;
        }
        else {
          *(undefined4 *)BlueToothCallbackQueue::getInstance()::object._4_4_ =
               *(undefined4 *)(BlueToothCallbackQueue::getInstance()::object._4_4_ + -4);
          if (uVar8 != BlueToothCallbackQueue::getInstance()::object._4_4_ + -4) {
            __n = (BlueToothCallbackQueue::getInstance()::object._4_4_ + -4) - uVar8;
            __dest = (void *)(BlueToothCallbackQueue::getInstance()::object._4_4_ - __n);
            BlueToothCallbackQueue::getInstance()::object._4_4_ = iVar3;
            memmove(__dest,(void *)uVar8,__n);
            iVar3 = BlueToothCallbackQueue::getInstance()::object._4_4_;
          }
          BlueToothCallbackQueue::getInstance()::object._4_4_ = iVar3;
          *(code **)uVar8 = pcVar1;
        }
      }
      uVar8 = BlueToothCallbackQueue::getInstance()::object._16_4_;
      if (BlueToothCallbackQueue::getInstance()::object._16_4_ ==
          BlueToothCallbackQueue::getInstance()::object._20_4_) {
        std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::
        _M_realloc_insert<spbt::_BTAddr_const&>
                  ((vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>> *)
                   (BlueToothCallbackQueue::getInstance()::object + 0xc),
                   BlueToothCallbackQueue::getInstance()::object._16_4_,param_3);
      }
      else {
        *(undefined4 *)BlueToothCallbackQueue::getInstance()::object._16_4_ = *param_3;
        *(undefined2 *)(uVar8 + 4) = *(undefined2 *)(param_3 + 1);
        BlueToothCallbackQueue::getInstance()::object._16_4_ =
             BlueToothCallbackQueue::getInstance()::object._16_4_ + 6;
      }
      if (BlueToothCallbackQueue::getInstance()::object._28_4_ ==
          BlueToothCallbackQueue::getInstance()::object._32_4_) {
        std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::
        _M_realloc_insert<spbt::BTServiceEvent_const&>
                  ((vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>> *)
                   (BlueToothCallbackQueue::getInstance()::object + 0x18),
                   BlueToothCallbackQueue::getInstance()::object._28_4_,&iStack_30);
      }
      else {
        *(int *)BlueToothCallbackQueue::getInstance()::object._28_4_ = iStack_30;
        BlueToothCallbackQueue::getInstance()::object._28_4_ =
             BlueToothCallbackQueue::getInstance()::object._28_4_ + 4;
      }
      p_Var4 = operator_new(0x18);
      p_Var7 = (_Rb_tree_node_base *)BlueToothCallbackQueue::getInstance()::object._44_4_;
      *(undefined4 *)(p_Var4 + 0x10) = 0;
      *(undefined4 *)(p_Var4 + 0x14) = 0;
      p_Var6 = (_Rb_tree_node_base *)(BlueToothCallbackQueue::getInstance()::object + 0x28);
      while (p_Var7 != (_Rb_tree_node_base *)0x0) {
        if (*(int *)(p_Var7 + 0x10) == 0) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 8);
        }
        p_Var6 = p_Var7;
        p_Var7 = p_Var5;
      }
      if (p_Var6 == (_Rb_tree_node_base *)(BlueToothCallbackQueue::getInstance()::object + 0x28)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
        if (*(int *)(p_Var6 + 0x10) != 0) {
          bVar2 = true;
        }
      }
      std::_Rb_tree_insert_and_rebalance
                (bVar2,p_Var4,p_Var6,
                 (_Rb_tree_node_base *)(BlueToothCallbackQueue::getInstance()::object + 0x28));
      BlueToothCallbackQueue::getInstance()::object._56_4_ =
           BlueToothCallbackQueue::getInstance()::object._56_4_ + 1;
      if ((iStack_30 == 0x10f) || (iStack_30 == 0x110)) {
        service_utils::MessageQueue::sendMessageDelayed
                  (BlueToothCallbackQueue::getInstance()::object._60_4_,100000000);
      }
      BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&local_24);
      return;
    }
    uVar8 = 0x44;
  }
  __android_log_print(6,"BluetoothCallbackQueue",
                      "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/BluetoothCallbackQueue.cpp",&DAT_00052133,uVar8
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}
