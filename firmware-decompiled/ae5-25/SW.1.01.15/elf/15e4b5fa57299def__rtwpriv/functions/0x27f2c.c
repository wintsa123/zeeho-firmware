// 功能：功能未能确认；函数体调用了 FUN_0000d35c、FUN_00009138。
// 名称：FUN_00027f2c
// 地址：0x27f2c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027f2c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_54 [64];
  int local_14;

  local_14 = DAT_0003d7a8;
  iVar1 = FUN_0000d35c();
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_00009138();
    thunk_FUN_0000a514(*puVar2,auStack_54,0x40);
    FUN_0001fef6("<jemalloc>: Error in munmap(): %s\n",auStack_54);
    if (DAT_0003e3c8 != '\0') {
      FUN_0000d860();
    }
  }
  if (local_14 != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
