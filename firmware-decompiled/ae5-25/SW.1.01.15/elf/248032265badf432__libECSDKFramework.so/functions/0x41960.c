// 功能：功能未能确认；可见对 std::__throw_system_error 的调用。
// 名称：getBuffer
// 地址：0x41960
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041998) */
/* ECSDKFrameWork::ECAudioDataArray::getBuffer(std::vector<std::shared_ptr<ABuffer>,
   std::allocator<std::shared_ptr<ABuffer> > >&) */

void __thiscall ECSDKFrameWork::ECAudioDataArray::getBuffer(ECAudioDataArray *this,vector *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
