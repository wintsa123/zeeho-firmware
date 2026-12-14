// 功能：实现 sigsetmask：处理相关业务逻辑；调用 sigprocmask，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigsetmask
// 地址：0x41d97780
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigsetmask(int __mask)

{
  int iVar1;
  ulong *__oset;
  ulong *puVar2;
  undefined1 local_108 [128];
  ulong local_88 [32];

  puVar2 = (ulong *)(local_108 + 4);
  do {
    __oset = ((sigset_t *)puVar2)->__val + 1;
    ((sigset_t *)puVar2)->__val[0] = 0;
    puVar2 = __oset;
  } while (__oset != local_88);
  local_108._0_4_ = __mask;
  iVar1 = sigprocmask(2,(sigset_t *)local_108,(sigset_t *)__oset);
  if (iVar1 < 0) {
    local_88[0] = 0xffffffff;
  }
  return local_88[0];
}
