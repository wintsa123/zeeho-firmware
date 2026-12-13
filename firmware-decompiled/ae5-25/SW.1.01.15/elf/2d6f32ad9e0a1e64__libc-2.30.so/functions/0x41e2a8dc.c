// 功能：功能未能确认；可见对 getutline_r 的调用。
// 名称：getutline
// 地址：0x41e2a8dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getutline(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((DAT_41e62368 == (void *)0x0) && (DAT_41e62368 = malloc(0x180), DAT_41e62368 == (void *)0x0))
  {
    return 0;
  }
  iVar1 = getutline_r(param_1,DAT_41e62368,local_14);
  if (iVar1 < 0) {
    return 0;
  }
  return local_14[0];
}
