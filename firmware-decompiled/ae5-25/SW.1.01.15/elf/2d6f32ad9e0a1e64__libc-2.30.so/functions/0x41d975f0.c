// 功能：实现 sigprocmask：处理相关业务逻辑；调用 memcpy、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sigprocmask
// 地址：0x41d975f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_90;
  uint local_8c;

  if ((__set != (sigset_t *)0x0) &&
     ((uVar2 = __set->__val[0], (int)uVar2 < 0 || ((int)(__set->__val[1] << 0x1f) < 0)))) {
    __set = memcpy(&local_90,__set,0x80);
    local_8c = local_8c & 0xfffffffe;
    local_90 = uVar2 & 0x7fffffff;
  }
  uVar2 = FUN_41d88d10(__how,__set,__oset,8);
  if (uVar2 < 0xfffff001) {
    return uVar2;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar1) = -uVar2;
  return -1;
}
