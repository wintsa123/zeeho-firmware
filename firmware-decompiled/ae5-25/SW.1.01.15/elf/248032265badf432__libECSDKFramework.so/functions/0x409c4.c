// 功能：功能未能确认；可见对 DataMemoryBarrier、ECAudioDataArray::clear 的调用。
// 名称：release
// 地址：0x409c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040b5e) */
/* WARNING: Removing unreachable block (ram,0x00040b6a) */
/* ECSDKFrameWork::ECAudioPlayBuffer::release() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::release(ECAudioPlayBuffer *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  AEvent *local_38;
  int *local_34;
  ECAudioPlayBuffer *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char acStack_24 [12];

  DataMemoryBarrier(0x1b);
  *(undefined4 *)(this + 0x18) = 0;
  DataMemoryBarrier(0x1b);
  iVar1 = *(int *)(this + 0x10);
  iVar7 = iVar1 + 4;
  if (*(int *)(iVar1 + 8) == 0) {
LAB_00040a06:
    local_30 = this;
    iVar2 = FUN_00040804(iVar1,iVar7,&local_30);
  }
  else {
    iVar2 = iVar7;
    iVar5 = *(int *)(iVar1 + 8);
    do {
      if (*(int *)(iVar5 + 0x10) < *(int *)this) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
        iVar2 = iVar5;
      }
      iVar5 = iVar4;
    } while (iVar4 != 0);
    bVar8 = iVar7 == iVar2;
    iVar7 = iVar2;
    if ((bVar8) || (*(int *)this < *(int *)(iVar2 + 0x10))) goto LAB_00040a06;
  }
  ECAudioDataArray::clear(*(ECAudioDataArray **)(iVar2 + 0x14));
  ECAudioDelay::waitDelayTime(*(ECAudioDelay **)(this + 0x70));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar7 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c
                     ));
  DataMemoryBarrier(0x1b);
  if (((int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance <<
            0x1f) < 0) ||
     (iVar7 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar7 == 0)) {
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._40_4_ != 0)
    goto LAB_00040a4e;
LAB_00040bd0:
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAudioPlayerObj","stop");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c));
  }
  else {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._40_4_ == 0)
    goto LAB_00040bd0;
LAB_00040a4e:
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar7 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar7 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                         _40_4_ + 0xc))
              (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._40_4_,
               *(undefined4 *)this);
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c));
  }
  local_38 = (AEvent *)0x0;
  local_34 = (int *)0x0;
  piVar3 = operator_new(0x2c);
  piVar3[1] = 1;
  piVar3[2] = 1;
  *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar3 + 3),0x500,0);
  local_34 = piVar3;
  local_38 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
  local_28._0_1_ = 'a';
  local_28._1_1_ = 'u';
  local_28._2_1_ = 'd';
  local_28._3_1_ = 'i';
  builtin_strncpy(acStack_24,"oType",5);
  local_2c = 9;
  acStack_24[5] = 0;
  local_30 = (ECAudioPlayBuffer *)&local_28;
  AEvent::setInt32(local_38,(string *)&local_30,*(int *)this);
  if (local_30 != (ECAudioPlayBuffer *)&local_28) {
    operator_delete(local_30);
  }
  iVar7 = ECSDKAudioManager::getInstance();
  (**(code **)(*(int *)(iVar7 + 8) + 0x10))(iVar7 + 8,&local_38);
  iVar1 = *(int *)(this + 0x10);
  iVar7 = iVar1 + 0x34;
  if (*(int *)(iVar1 + 0x38) != 0) {
    iVar2 = iVar7;
    iVar5 = *(int *)(iVar1 + 0x38);
    do {
      if (*(int *)(iVar5 + 0x10) < *(int *)this) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
        iVar2 = iVar5;
      }
      iVar5 = iVar4;
    } while (iVar4 != 0);
    bVar8 = iVar7 != iVar2;
    iVar7 = iVar2;
    if ((bVar8) && (*(int *)(iVar2 + 0x10) <= *(int *)this)) goto LAB_00040b26;
  }
  local_30 = this;
  iVar2 = FUN_000408e4(iVar1 + 0x30,iVar7,(string *)&local_30);
LAB_00040b26:
  piVar3 = local_34;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x14) = 1;
  DataMemoryBarrier(0x1b);
  if (local_34 != (int *)0x0) {
    piVar6 = local_34 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar8 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar8);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*local_34 + 8))(local_34);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar8 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar8);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  return;
}
