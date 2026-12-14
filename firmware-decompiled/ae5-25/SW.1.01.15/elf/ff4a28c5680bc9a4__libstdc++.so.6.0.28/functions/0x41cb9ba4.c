// 功能：实现 _M_futex_wait_until：执行同步、等待或加解锁操作；调用 std::__atomic_futex_unsigned_base::_M_futex_wait_until、syscall、gettimeofday、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_futex_wait_until
// 地址：0x41cb9ba4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__atomic_futex_unsigned_base::_M_futex_wait_until(unsigned int*, unsigned int, bool,
   std::chrono::duration<long long, std::ratio<1ll, 1ll> >, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> >) */

int std::__atomic_futex_unsigned_base::_M_futex_wait_until
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
              undefined4 param_6,int param_7)

{
  long lVar1;
  int *piVar2;
  timeval local_28;
  int local_20;
  int local_1c;

  if (param_4 == 0) {
    syscall(0xf0,param_2,0,param_3,0);
    return 1;
  }
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  local_1c = param_7 + local_28.tv_usec * -1000;
  local_20 = param_5 - local_28.tv_sec;
  if (local_1c < 0) {
    local_20 = local_20 + -1;
    local_1c = local_1c + 1000000000;
  }
  if ((local_20 < 0) ||
     ((lVar1 = syscall(0xf0,param_2,0,param_3,&local_20), lVar1 == -1 &&
      (piVar2 = __errno_location(), *piVar2 == 0x6e)))) {
    return 0;
  }
  return param_4;
}
