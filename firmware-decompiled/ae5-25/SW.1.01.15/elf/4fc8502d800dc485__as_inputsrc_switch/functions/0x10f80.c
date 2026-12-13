// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：FUN_00010f80
// 地址：0x10f80
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

int FUN_00010f80(void)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    return local_10.tv_sec * 1000 + local_10.tv_usec / 1000;
  }
  return 0;
}
