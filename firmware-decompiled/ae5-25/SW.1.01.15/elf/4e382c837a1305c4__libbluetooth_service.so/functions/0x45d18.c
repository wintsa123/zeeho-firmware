// 功能：实现 postEventBTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothCallbackQueue::postEventBTServiceCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>、memmove、_M_realloc_insert<spbt::_BTAddr_const&…
// 名称：postEventBTServiceCbk
// 地址：0x45d18
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallbackQueue::postEventBTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent,
   void*) */

void spbt::BlueToothCallbackQueue::postEventBTServiceCbk
               (vector<int,std::allocator<int>> *param_1,undefined4 param_2,undefined4 *param_3,
               int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int *piVar5;
  size_t __n;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined4 *__src;
  _Rb_tree_node_base *p_Var8;
  undefined4 uVar9;
  int local_30;
  undefined4 local_2c [2];
  BlueToothSemWaitAndPost aBStack_24 [8];

  local_30 = param_4;
  local_2c[0] = param_2;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_24,(sem_t *)(param_1 + 0x40),
             "BluetoothCallBackEventHandler/BluetoothCallbackQueue.cpp","postEventBTServiceCbk",0x3e
            );
  uVar9 = local_2c[0];
  if (BlueToothOperationFactory::oper == 0) {
    uVar9 = 0x42;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      __src = *(undefined4 **)param_1;
      puVar2 = *(undefined4 **)(param_1 + 4);
      if (puVar2 == *(undefined4 **)(param_1 + 8)) {
        std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>(param_1,__src,local_2c);
      }
      else if (__src == puVar2) {
        *__src = local_2c[0];
        *(undefined4 **)(param_1 + 4) = puVar2 + 1;
      }
      else {
        *puVar2 = puVar2[-1];
        *(undefined4 **)(param_1 + 4) = puVar2 + 1;
        if (__src != puVar2 + -1) {
          __n = (int)(puVar2 + -1) - (int)__src;
          memmove((void *)((int)puVar2 - __n),__src,__n);
        }
        *__src = uVar9;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x10);
      if (puVar2 == *(undefined4 **)(param_1 + 0x14)) {
        std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::
        _M_realloc_insert<spbt::_BTAddr_const&>
                  ((vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>> *)(param_1 + 0xc),puVar2,
                   param_3);
      }
      else {
        *puVar2 = *param_3;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_3 + 1);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 6;
      }
      piVar5 = *(int **)(param_1 + 0x1c);
      if (piVar5 == *(int **)(param_1 + 0x20)) {
        std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::
        _M_realloc_insert<spbt::BTServiceEvent_const&>
                  ((vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>> *)
                   (param_1 + 0x18),piVar5,&local_30);
      }
      else {
        *piVar5 = local_30;
        *(int **)(param_1 + 0x1c) = piVar5 + 1;
      }
      p_Var3 = operator_new(0x18);
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x2c);
      *(undefined4 *)(p_Var3 + 0x10) = 0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      p_Var7 = (_Rb_tree_node_base *)(param_1 + 0x28);
      p_Var6 = p_Var7;
      while (p_Var8 != (_Rb_tree_node_base *)0x0) {
        if (*(int *)(p_Var8 + 0x10) == 0) {
          p_Var4 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        }
        else {
          p_Var4 = *(_Rb_tree_node_base **)(p_Var8 + 8);
        }
        p_Var6 = p_Var8;
        p_Var8 = p_Var4;
      }
      if (p_Var7 == p_Var6) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        if (*(int *)(p_Var6 + 0x10) != 0) {
          bVar1 = true;
        }
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var3,p_Var6,p_Var7);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      if ((local_30 == 0x10f) || (local_30 == 0x110)) {
        service_utils::MessageQueue::sendMessageDelayed(*(uint *)(param_1 + 0x3c),100000000);
      }
      BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_24);
      return;
    }
    uVar9 = 0x44;
  }
  __android_log_print(6,"BluetoothCallbackQueue",
                      "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/BluetoothCallbackQueue.cpp",&DAT_00052133,uVar9
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}
