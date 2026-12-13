// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：FUN_00014b40
// 地址：0x14b40
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014b40(__time_t *param_1)

{
  int iVar1;
  timeval local_10;

  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_usec * 1000;
  }
  return;
}
