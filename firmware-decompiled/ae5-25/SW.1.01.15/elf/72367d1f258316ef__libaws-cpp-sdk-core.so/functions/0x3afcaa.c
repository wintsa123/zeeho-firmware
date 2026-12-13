// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：store
// 地址：0x3afcaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   >::store(std::chrono::duration<long long, std::ratio<1ll, 1000ll> >, std::memory_order) */

undefined8
std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::store
          (duration *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  duration *local_14;

  local_20 = param_3;
  uStack_1c = param_4;
  local_14 = param_1;
  puVar3 = (undefined8 *)
           __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>(param_1);
  puVar4 = (undefined4 *)
           __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>
                     ((duration *)&local_20);
  uVar5 = puVar4[1];
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar3);
    uVar2 = *puVar3;
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *(undefined4 *)puVar3 = *puVar4;
  *(undefined4 *)((int)puVar3 + 4) = uVar5;
  DataMemoryBarrier(0x1b);
  return uVar2;
}
