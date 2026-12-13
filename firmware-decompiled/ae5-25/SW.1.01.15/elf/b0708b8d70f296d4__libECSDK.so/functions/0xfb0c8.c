// 功能：DataService：读取 FrameBufSize。
// 名称：getFrameBufSize
// 地址：0xfb0c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::getFrameBufSize() */

int __thiscall CarbitECSDK::DataService::getFrameBufSize(DataService *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x58));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar3 = *(int *)(this + 0x10c);
  iVar6 = *(int *)(this + 0x110);
  iVar5 = *(int *)(this + 0x11c);
  iVar1 = *(int *)(this + 0x114);
  iVar2 = *(int *)(this + 0x100);
  iVar4 = *(int *)(this + 0x108);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x58));
  return (iVar6 - iVar1 >> 2) + ((iVar5 - iVar3 >> 2) + -1) * 0x80 + (iVar4 - iVar2 >> 2);
}
