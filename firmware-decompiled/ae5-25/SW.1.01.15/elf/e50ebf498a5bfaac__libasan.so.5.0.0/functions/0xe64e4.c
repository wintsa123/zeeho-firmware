// 功能：功能未能确认；可见对 pthread_attr_setstacksize 的调用。
// 名称：FUN_000e64e4
// 地址：0xe64e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e64e4(pthread_attr_t *param_1)

{
  int iVar1;
  uint __stacksize;
  int local_18;
  uint local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_000e64c0(param_1,&local_18,&local_14);
  if ((local_18 == 0) || (local_18 + local_14 == 0)) {
    iVar1 = FUN_000e4f84();
    __stacksize = iVar1 + 0x20000;
    if ((local_14 == 0 || local_14 <= __stacksize) && (local_14 != 0 && __stacksize != local_14)) {
      if (DAT_00189984 != 0) {
        FUN_000e6ef0("Sanitizer: increasing stacksize %zu->%zu\n",local_14,__stacksize);
      }
      pthread_attr_setstacksize(param_1,__stacksize);
      return;
    }
  }
  else {
    iVar1 = FUN_000e4f84();
    if (local_14 < iVar1 + 0x20000U) {
      FUN_000e6ef0("Sanitizer: pre-allocated stack size is insufficient: %zu < %zu\n");
      FUN_000e6ef0("Sanitizer: pthread_create is likely to fail.\n");
      return;
    }
  }
  return;
}
