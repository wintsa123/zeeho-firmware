// 功能：原子 futex 等待循环：读取 futex 值并与期望值比较，未满足时执行 DataMemoryBarrier 及底层等待，供 future::wait 使用。
// 名称：_M_load_and_test_until
// 地址：0x3fcac2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until(unsigned int, unsigned int,
   bool, std::memory_order, bool, std::chrono::duration<long long, std::ratio<1ll, 1ll> >,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >) */

uint std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until
               (uint *param_1,uint param_2,uint param_3,char param_4,undefined4 param_5,
               undefined1 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10)

{
  bool bVar1;
  char cVar2;
  uint local_40;

  local_40 = param_2;
  do {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 | 0x80000000;
    DataMemoryBarrier(0x1b);
    cVar2 = std::__atomic_futex_unsigned_base::_M_futex_wait_until
                      (param_1,param_1,local_40 | 0x80000000,param_6,param_7,param_8,param_9,
                       param_10);
    operator&(param_5,0xffff);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    local_40 = *param_1 & 0x7fffffff;
  } while ((cVar2 == '\x01') && ((param_3 == local_40) != (bool)param_4));
  return local_40;
}
