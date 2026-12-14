// 功能：实现 ulimit：处理相关业务逻辑；调用 setrlimit、sysconf、coprocessor_movefromRt、getrlimit，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：ulimit
// 地址：0x41e032d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

long ulimit(int __cmd,...)

{
  long lVar1;
  uint in_r1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rlimit local_20;

  if (__cmd == 2) {
    if (in_r1 < 0x800000) {
      local_20.rlim_cur = in_r1 << 9;
    }
    else {
      local_20.rlim_cur = 0xffffffff;
      in_r1 = 0x7fffffff;
    }
    local_20.rlim_max = local_20.rlim_cur;
    iVar2 = setrlimit(RLIMIT_FSIZE,&local_20);
    if (iVar2 != -1) {
      return in_r1;
    }
  }
  else {
    if (__cmd == 4) {
      lVar1 = sysconf(4);
      return lVar1;
    }
    if (__cmd != 1) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
      return -1;
    }
    iVar2 = getrlimit(RLIMIT_FSIZE,&local_20);
    if (iVar2 == 0) {
      if (local_20.rlim_cur == 0xffffffff) {
        return 0x7fffffff;
      }
      return local_20.rlim_cur >> 9;
    }
  }
  return -1;
}
