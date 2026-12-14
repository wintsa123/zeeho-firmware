// 功能：实现 stime：处理相关业务逻辑；调用 coprocessor_movefromRt、settimeofday，根据条件分支处理，返回处理结果。
// 名称：stime
// 地址：0x41ddaf58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int stime(time_t *__when)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  timeval local_10;

  if (__when == (time_t *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  local_10.tv_sec = *__when;
  local_10.tv_usec = 0;
  iVar1 = settimeofday(&local_10,(timezone *)0x0);
  return iVar1;
}
