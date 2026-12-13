// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x1224e
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* std::deque<android::sp<service_utils::AccWorkItem>,
   std::allocator<android::sp<service_utils::AccWorkItem> > >::~deque() */

deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
* __thiscall
std::
deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
::~deque(deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
         *this)

{
  sp *psVar1;
  sp *psVar2;
  sp *psVar3;
  sp *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  psVar1 = *(sp **)(this + 8);
  psVar4 = *(sp **)(this + 0x10);
  puVar5 = *(undefined4 **)(this + 0x14);
  psVar2 = *(sp **)(this + 0x18);
  psVar3 = *(sp **)(this + 0x1c);
  puVar6 = *(undefined4 **)(this + 0x24);
  puVar7 = puVar5;
  while (puVar7 = puVar7 + 1, puVar7 < puVar6) {
    _Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>
              ((sp *)*puVar7,(sp *)*puVar7 + 0x200);
  }
  if (puVar5 != puVar6) {
    _Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>(psVar1,psVar4);
    psVar1 = psVar3;
  }
  _Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>(psVar1,psVar2);
  _Deque_base<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
  ::~_Deque_base((_Deque_base<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
                  *)this);
  return this;
}
