// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_00012fec、__cxa_guard_release、__aeabi_atexit，使用字符串 "/sys/kernel/debug/tracing/"，并访问全局量 DAT_000261f8，根据条件分支处理。
// 名称：FUN_00013034
// 地址：0x13034
// 组件：atrace
// 反编译器：Ghidra 12.2

undefined4 FUN_00013034(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_30 [7];

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000261f8 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    FUN_00012fec(&DAT_00026254,"/sys/kernel/debug/tracing/");
    __cxa_guard_release(&DAT_000261f8);
    __aeabi_atexit(&DAT_00026254,std::__cxx11::string::~string,&DAT_00026164);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000261fc << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    FUN_00012fec(&DAT_0002626c,"/sys/kernel/tracing/");
    __cxa_guard_release(&DAT_000261fc);
    __aeabi_atexit(&DAT_0002626c,std::__cxx11::string::~string,&DAT_00026164);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000261f4 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    FUN_00012fec(&DAT_0002623c,"trace_marker");
    __cxa_guard_release(&DAT_000261f4);
    __aeabi_atexit(&DAT_0002623c,std::__cxx11::string::~string,&DAT_00026164);
  }
  std::__cxx11::string::string((string *)local_30,(string *)&DAT_0002626c);
  std::__cxx11::string::append((string *)local_30);
  iVar1 = access(local_30[0],0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::string((string *)local_30,(string *)&DAT_00026254);
  std::__cxx11::string::append((string *)local_30);
  iVar2 = access(local_30[0],0);
  std::__cxx11::string::_M_dispose();
  if ((iVar1 == -1) && (iVar2 == -1)) {
    fputs("Error: Did not find trace folder\n",stderr);
    uVar3 = 0;
  }
  else {
    std::__cxx11::string::_M_assign((string *)&DAT_00026208);
    uVar3 = 1;
  }
  return uVar3;
}
