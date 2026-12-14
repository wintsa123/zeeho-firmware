// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getresuid、getresgid、getuid、getgid、geteuid，操作全局量 DAT_00059858、DAT_0005985c，根据条件分支处理，返回处理结果。
// 名称：FUN_000337c0
// 地址：0x337c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_000337c0(void)

{
  int iVar1;
  __uid_t _Stack_20;
  __uid_t _Stack_1c;
  __uid_t _Stack_18;
  __gid_t _Stack_14;
  __gid_t _Stack_10;
  __gid_t a_Stack_c [2];

  if (DAT_00059858 != 0) {
    return DAT_0005985c;
  }
  iVar1 = getresuid(&_Stack_20,&_Stack_1c,&_Stack_18);
  if ((iVar1 != 0) || (iVar1 = getresgid(&_Stack_14,&_Stack_10,a_Stack_c), iVar1 != 0)) {
    _Stack_20 = getuid();
    _Stack_18 = _Stack_20;
    _Stack_14 = getgid();
    a_Stack_c[0] = _Stack_14;
    _Stack_1c = geteuid();
    _Stack_10 = getegid();
  }
  DAT_0005985c = 1;
  DAT_00059858 = 1;
  if (((_Stack_20 == _Stack_1c) && (_Stack_20 == _Stack_18)) && (_Stack_14 == _Stack_10)) {
    DAT_0005985c = (uint)(a_Stack_c[0] != _Stack_14);
  }
  return DAT_0005985c;
}
