// 功能：构造 BpBinder 对象。
// 名称：BpBinder
// 地址：0x29c3a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029b80) */
/* WARNING: Removing unreachable block (ram,0x00029b74) */
/* WARNING: Removing unreachable block (ram,0x00029b7a) */
/* WARNING: Removing unreachable block (ram,0x00029bd0) */
/* android::BpBinder::BpBinder(int) */

BpBinder * __thiscall android::BpBinder::BpBinder(BpBinder *this,int param_1)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x48));
  IBinder::IBinder((IBinder *)this);
  *(undefined4 *)this = 0x44ee8;
  *(undefined4 *)(this + 0x48) = 0x44f50;
  *(int *)(this + 4) = param_1;
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x20) = 1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  ObjectManager::ObjectManager((ObjectManager *)(this + 0x2c));
  android::String16::String16((String16 *)(this + 0x44));
  android::RefBase::extendObjectLifetime((int)(this + 0x48));
  iVar1 = IPCThreadState::self();
  IPCThreadState::incWeakHandle(iVar1);
  return this;
}
