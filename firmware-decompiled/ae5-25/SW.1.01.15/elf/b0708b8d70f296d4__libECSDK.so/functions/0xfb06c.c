// 功能：DataService：读取 FreeBufSize。
// 名称：getFreeBufSize
// 地址：0xfb06c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::getFreeBufSize() */

int __thiscall CarbitECSDK::DataService::getFreeBufSize(DataService *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x40));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar3 = *(int *)(this + 0xe4);
  iVar6 = *(int *)(this + 0xe8);
  iVar5 = *(int *)(this + 0xf4);
  iVar1 = *(int *)(this + 0xec);
  iVar2 = *(int *)(this + 0xd8);
  iVar4 = *(int *)(this + 0xe0);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x40));
  return (iVar6 - iVar1 >> 2) + ((iVar5 - iVar3 >> 2) + -1) * 0x80 + (iVar4 - iVar2 >> 2);
}
