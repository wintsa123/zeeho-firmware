// 功能：功能未能确认；可见对 std::__throw_logic_error、strlen 的调用。
// 名称：FUN_000734e4
// 地址：0x734e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

uint * FUN_000734e4(uint *param_1,char *param_2)

{
  size_t __n;
  uint *__dest;
  uint local_1c [2];

  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_2);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *param_2;
      goto LAB_0007350a;
    }
    if (__n == 0) goto LAB_0007350a;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
    *param_1 = (uint)__dest;
    param_1[2] = local_1c[0];
  }
  memcpy(__dest,param_2,__n);
LAB_0007350a:
  param_1[1] = local_1c[0];
  *(undefined1 *)(*param_1 + local_1c[0]) = 0;
  return param_1;
}
