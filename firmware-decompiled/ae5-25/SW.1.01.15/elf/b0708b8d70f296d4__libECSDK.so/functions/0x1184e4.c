// 功能：实现 switchAoaFail：处理相关业务逻辑；调用 block、CarbitECSDK::DeviceManager::switchAoaFail、ecLog、operator_new、AEvent::AEvent，使用字符串 "DEBUG"，并访问全局量 PTR___Sp_counted_ptr_00322108，根据条件分支处理。
// 名称：switchAoaFail
// 地址：0x1184e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011856e) */
/* WARNING: Removing unreachable block (ram,0x0011857a) */
/* CarbitECSDK::DeviceManager::switchAoaFail(unsigned short, unsigned short, int) */

void CarbitECSDK::DeviceManager::switchAoaFail(ushort param_1,ushort param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this;
  int iVar3;
  int *piVar4;
  AEvent *local_18;
  int *local_14;

  ecLog(1,1,"DEBUG","[DeviceManager]switchAoaFail");
  this = operator_new(0x88);
  AEvent::AEvent(this,0xb,(AEventListner *)0x0,0);
  local_14 = (int *)0x0;
  local_18 = this;
  local_14 = operator_new(0x10);
  local_14[1] = 1;
  local_14[2] = 1;
  local_14[3] = (int)this;
  *local_14 = (int)&PTR___Sp_counted_ptr_00322108;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_18);
  piVar2 = local_14;
  if (local_14 != (int *)0x0) {
    piVar4 = local_14 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_14 + 8))(local_14);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return;
}
