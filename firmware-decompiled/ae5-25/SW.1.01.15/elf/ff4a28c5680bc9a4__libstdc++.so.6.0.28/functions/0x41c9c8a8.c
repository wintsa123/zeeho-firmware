// 功能：实现 __cxa_guard_abort：处理异常、断言或终止执行流程；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__cxa_guard_abort
// 地址：0x41c9c8a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41c9c8b2) */

void __cxa_guard_abort(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  DataMemoryBarrier(0x1b);
  if (iVar2 << 0xf < 0) {
    syscall(0xf0,param_1,1,0x7fffffff);
    return;
  }
  return;
}
