// 功能：构造 BpBinder 对象。
// 名称：BpBinder
// 地址：0x29c30
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029bb8) */
/* WARNING: Removing unreachable block (ram,0x00029b5c) */
/* WARNING: Removing unreachable block (ram,0x00029bae) */
/* WARNING: Removing unreachable block (ram,0x00029be0) */
/* android::BpBinder::BpBinder(int) */

BpBinder * __thiscall android::BpBinder::BpBinder(BpBinder *this,int param_1)

{
  int iVar1;
  undefined4 in_r2;

  IBinder::IBinder((IBinder *)this);
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = in_r2;
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x20) = 1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  ObjectManager::ObjectManager((ObjectManager *)(this + 0x2c));
  android::String16::String16((String16 *)(this + 0x44));
  android::RefBase::extendObjectLifetime((int)(this + *(int *)(*(int *)this + -0xc)));
  iVar1 = IPCThreadState::self();
  IPCThreadState::incWeakHandle(iVar1);
  return this;
}
