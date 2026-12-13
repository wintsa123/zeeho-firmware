// 功能：ECAudioDataArray：读取 BufferSize。
// 名称：getBufferSize
// 地址：0x419c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000419e6) */
/* ECSDKFrameWork::ECAudioDataArray::getBufferSize() */

int __thiscall ECSDKFrameWork::ECAudioDataArray::getBufferSize(ECAudioDataArray *this)

{
  int iVar1;
  int iVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar2 = *(int *)(this + 0x1c);
  iVar1 = *(int *)(this + 0x18);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar2 - iVar1 >> 3;
}
