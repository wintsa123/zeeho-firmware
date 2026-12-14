// 功能：实现 _M_push_back_aux<CarbitECSDK::ABuffer*const&>：设置、写入或发送数据；调用 _M_push_back_aux<CarbitECSDK::ABuffer* const&>、_M_reallocate_map、operator_new，根据条件分支处理，读写参数对象字段。
// 名称：_M_push_back_aux<CarbitECSDK::ABuffer*const&>
// 地址：0xfc234
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::deque<CarbitECSDK::ABuffer*, std::allocator<CarbitECSDK::ABuffer*>
   >::_M_push_back_aux<CarbitECSDK::ABuffer* const&>(CarbitECSDK::ABuffer* const&) */

void __thiscall
std::deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::
_M_push_back_aux<CarbitECSDK::ABuffer*const&>
          (deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *this,
          ABuffer **param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar2 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar2 = *(int *)(this + 0x24);
  }
  pvVar1 = operator_new(0x200);
  *(void **)(iVar2 + 4) = pvVar1;
  if (*(undefined4 **)(this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(this + 0x18) = *param_1;
  }
  iVar2 = *(int *)(*(int *)(this + 0x24) + 4);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
  *(int *)(this + 0x18) = iVar2;
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x20) = iVar2 + 0x200;
  return;
}
