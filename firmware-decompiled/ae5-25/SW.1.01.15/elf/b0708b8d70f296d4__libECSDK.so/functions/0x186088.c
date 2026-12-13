// 功能：ECTimerManager：添加 Timer。
// 名称：addTimer
// 地址：0x186088
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECTimerManager::addTimer(std::function<int (void*)>, unsigned short, void*) */

int * CarbitECSDK::ECTimerManager::addTimer
                (int *param_1,pthread_mutex_t *param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  function *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  function afStack_30 [8];
  code *local_28;

  std::function<int(void*)>::function(afStack_30);
  pfVar1 = operator_new(0x1c);
  std::function<int(void*)>::function(pfVar1);
  *param_1 = (int)pfVar1;
  param_1[1] = 0;
  *(undefined4 *)(pfVar1 + 0x10) = param_5;
  *(short *)(pfVar1 + 0x14) = (short)param_4;
  *(undefined4 *)(pfVar1 + 0x18) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar2[3] = pfVar1;
  param_1[1] = (int)puVar2;
  *puVar2 = &PTR___Sp_counted_ptr_00322a48;
  if (local_28 != (code *)0x0) {
    (*local_28)(afStack_30,afStack_30,3);
  }
  iVar3 = pthread_mutex_lock(param_2);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  iVar3 = Util::getTickCount();
  *(int *)(*param_1 + 0x18) = param_4 + iVar3;
  std::
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>((shared_ptr *)afStack_30);
  SockUtil::send(*(int *)((int)param_2 + 0x34),"0",1,(int *)0x0,false);
  pthread_mutex_unlock(param_2);
  return param_1;
}
