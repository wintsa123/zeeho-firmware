// 功能：Socket：启动 Select。
// 名称：startSelect
// 地址：0x14161c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::startSelect(CarbitECSDK::Socket::SelectListener*, unsigned int, int) */

undefined4 __thiscall
CarbitECSDK::Socket::startSelect(Socket *this,SelectListener *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *local_1c [2];

  if (param_1 == (SelectListener *)0x0 || param_2 == 0) {
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar3 = "Socket";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x24))();
    }
    ecLog(1,4,"ERROR","[%s]startSelect: invalid parameters, listener=%p, selectMode=%d",pcVar3,
          param_1,param_2);
    uVar2 = 0xfffffffe;
  }
  else {
    *(SelectListener **)(this + 0x34) = param_1;
    *(uint *)(this + 0x28) = param_2;
    DataMemoryBarrier(0x1b);
    this[0x30] = (Socket)0x1;
    DataMemoryBarrier(0x1b);
    *(int *)(this + 0x20) = param_3;
    puVar1 = operator_new(4);
    *puVar1 = 0;
    local_1c[0] = operator_new(0xc);
    local_1c[0][1] = (int)this;
    *local_1c[0] = (int)&PTR___State_impl_00322788;
    local_1c[0][2] = (int)selectLoop;
    std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    uVar2 = 0;
    *(undefined4 **)(this + 0x2c) = puVar1;
  }
  return uVar2;
}
