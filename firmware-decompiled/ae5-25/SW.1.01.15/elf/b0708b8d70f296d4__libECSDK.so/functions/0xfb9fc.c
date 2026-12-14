// 功能：实现 queueFreeBuf：清理、释放相关资源或注销对象；调用 CarbitECSDK::DataService::queueFreeBuf、pthread_mutex_lock、std::__throw_system_error、_M_push_back_aux<CarbitECSDK::ABuffer*const&>、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：queueFreeBuf
// 地址：0xfb9fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::queueFreeBuf(CarbitECSDK::ABuffer*) */

void __thiscall CarbitECSDK::DataService::queueFreeBuf(DataService *this,ABuffer *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ABuffer *local_1c;
  pthread_mutex_t *local_18;
  char local_14;

  local_18 = (pthread_mutex_t *)(this + 0x40);
  local_14 = 0;
  local_1c = param_1;
  iVar1 = pthread_mutex_lock(local_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  puVar2 = *(undefined4 **)(this + 0xe8);
  local_14 = '\x01';
  if (puVar2 == (undefined4 *)(*(int *)(this + 0xf0) + -4)) {
    std::deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::
    _M_push_back_aux<CarbitECSDK::ABuffer*const&>
              ((deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)(this + 0xd0),
               &local_1c);
    if (local_14 == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_1c;
    }
    *(undefined4 **)(this + 0xe8) = puVar2 + 1;
  }
  if (local_18 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_18);
    local_14 = '\0';
  }
  std::condition_variable::notify_one((condition_variable *)(this + 0x70));
  if (this[300] != (DataService)0x0) {
    notifySendNext(this);
  }
  if ((local_14 == '\0') || (local_18 == (pthread_mutex_t *)0x0)) {
    return;
  }
  pthread_mutex_unlock(local_18);
  return;
}
