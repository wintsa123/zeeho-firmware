// 功能：实现 posix_spawnattr_setpgroup：处理相关业务逻辑；返回处理结果。
// 名称：posix_spawnattr_setpgroup
// 地址：0x41dfc324
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setpgroup(posix_spawnattr_t *__attr,pid_t __pgroup)

{
  __attr->__pgrp = __pgroup;
  return 0;
}
