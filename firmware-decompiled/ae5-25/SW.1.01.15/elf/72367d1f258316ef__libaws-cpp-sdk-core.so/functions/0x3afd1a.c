// 功能：功能未能确认；可见对 ExclusiveAccess、DataMemoryBarrier 的调用。
// 名称：load
// 地址：0x3afd1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<std::chrono::duration<long long, std::ratio<1ll, 1000ll> > >::load(std::memory_order)
   const */

atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> * __thiscall
std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::load
          (atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> *this,duration *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_18 [3];
  undefined4 *local_c;

  local_c = local_18;
  puVar2 = (undefined4 *)
           __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>(param_2);
  puVar1 = local_c;
  ExclusiveAccess(puVar2);
  uVar3 = puVar2[1];
  DataMemoryBarrier(0x1b);
  *local_c = *puVar2;
  puVar1[1] = uVar3;
  uVar3 = local_c[1];
  *(undefined4 *)this = *local_c;
  *(undefined4 *)(this + 4) = uVar3;
  return this;
}
