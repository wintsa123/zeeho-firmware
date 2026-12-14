// 功能：实现 load：查询、读取或获取所需数据；调用 __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>、ExclusiveAccess、DataMemoryBarrier，读写参数对象字段，返回处理结果。
// 名称：load
// 地址：0x2ba8d4
// 组件：libaws-cpp-sdk-s3.so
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
