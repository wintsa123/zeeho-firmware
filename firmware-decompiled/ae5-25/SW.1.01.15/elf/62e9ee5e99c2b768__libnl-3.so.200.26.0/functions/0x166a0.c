// 功能：实现 _INIT_3：初始化、分配或创建对象并建立所需关联；调用 getenv、strtol，使用字符串 "NLDBG"，根据条件分支处理。
// 名称：_INIT_3
// 地址：0x166a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  char *__nptr;
  long lVar1;
  char *local_14 [2];

  __nptr = getenv("NLDBG");
  if ((__nptr != (char *)0x0) && (lVar1 = strtol(__nptr,local_14,0), local_14[0] != __nptr)) {
    nl_debug = lVar1;
  }
  nl_debug_dp._28_4_ = stderr;
  return;
}
