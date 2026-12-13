// 功能：功能未能确认；可见对 __nss_database_lookup2 的调用。
// 名称：FUN_41e1dd7c
// 地址：0x41e1dd7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1dd7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *local_c [2];

  local_c[0] = (int *)0x0;
  iVar1 = __nss_database_lookup2(param_1,0,param_2,local_c);
  if (iVar1 == 0) {
    for (; local_c[0] != (int *)0x0; local_c[0] = (int *)*local_c[0]) {
      FUN_41e1d8e0();
    }
  }
  return;
}
