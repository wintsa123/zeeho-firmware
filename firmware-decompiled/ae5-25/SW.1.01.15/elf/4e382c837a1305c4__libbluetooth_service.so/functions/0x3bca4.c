// 功能：构造 BlueToothCallbackQueue 对象。
// 名称：BlueToothCallbackQueue
// 地址：0x3bca4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallbackQueue::BlueToothCallbackQueue() */

BlueToothCallbackQueue * __thiscall
spbt::BlueToothCallbackQueue::BlueToothCallbackQueue(BlueToothCallbackQueue *this)

{
  BTCBKQueueMsgHandler *this_00;
  MessageQueue *this_01;
  int iVar1;
  int *piVar2;
  _Rb_tree_header *this_02;
  sp<android::MessageHandler> asStack_1c [4];

  this_02 = (_Rb_tree_header *)(this + 0x28);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::_Rb_tree_header::_Rb_tree_header(this_02);
  *(undefined4 *)(this + 0x3c) = 0;
  if (*(int *)this != *(int *)(this + 4)) {
    *(int *)(this + 4) = *(int *)this;
  }
  if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
    *(int *)(this + 0x10) = *(int *)(this + 0xc);
  }
  if (*(int *)(this + 0x18) != *(int *)(this + 0x1c)) {
    *(int *)(this + 0x1c) = *(int *)(this + 0x18);
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>
              *)(this + 0x24),*(_Rb_tree_node **)(this + 0x2c));
  *(undefined4 *)(this + 0x2c) = 0;
  *(_Rb_tree_header **)(this + 0x30) = this_02;
  *(_Rb_tree_header **)(this + 0x34) = this_02;
  *(undefined4 *)(this + 0x38) = 0;
  this_00 = operator_new(0x10);
  BTCBKQueueMsgHandler::BTCBKQueueMsgHandler(this_00,this);
  android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>(asStack_1c,this_00);
  this_01 = operator_new(0x88);
  service_utils::MessageQueue::MessageQueue(this_01,(sp *)asStack_1c,100,"BTCBKMsgQueue");
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0x10));
  piVar2 = *(int **)(this + 0x3c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0x10) + (int)piVar2));
  }
  *(MessageQueue **)(this + 0x3c) = this_01;
  android::sp<android::MessageHandler>::~sp(asStack_1c);
  service_utils::MessageQueue::start();
  iVar1 = sem_init((sem_t *)(this + 0x40),0,1);
  if (iVar1 != 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "BluetoothCallBackEventHandler/BluetoothCallbackQueue.h",
                        "BlueToothCallbackQueue",0x3f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
