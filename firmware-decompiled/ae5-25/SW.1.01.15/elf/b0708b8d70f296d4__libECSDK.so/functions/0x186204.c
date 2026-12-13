// 功能：构造 ECTimerManager 对象。
// 名称：ECTimerManager
// 地址：0x186204
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECTimerManager::ECTimerManager() */

ECTimerManager * __thiscall CarbitECSDK::ECTimerManager::ECTimerManager(ECTimerManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_1c [2];

  *(undefined4 *)this = 0;
  *(ECTimerManager **)(this + 0x24) = this + 0x1c;
  *(ECTimerManager **)(this + 0x28) = this + 0x1c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  iVar1 = SockUtil::socketPair((int *)(this + 0x34));
  if (iVar1 < 0) {
    ecLog(1,4,"ERROR","[ECTimerManager]initialize: socketPair failed");
    return this;
  }
  SockUtil::setNoBlocked(*(int *)(this + 0x34),true);
  SockUtil::setNoBlocked(*(int *)(this + 0x38),true);
  SockUtil::setCloExec(*(int *)(this + 0x34),true);
  SockUtil::setCloExec(*(int *)(this + 0x38),true);
  this[0x3c] = (ECTimerManager)0x1;
  puVar2 = operator_new(4);
  *puVar2 = 0;
  local_1c[0] = operator_new(0x10);
  local_1c[0][1] = (int)this;
  *local_1c[0] = (int)&PTR___State_impl_00322a34;
  local_1c[0][3] = 0;
  local_1c[0][2] = (int)run;
  std::thread::_M_start_thread(puVar2,local_1c,pthread_create);
  if (local_1c[0] != (int *)0x0) {
    (**(code **)(*local_1c[0] + 4))();
  }
  *(undefined4 **)(this + 0x30) = puVar2;
  return this;
}
