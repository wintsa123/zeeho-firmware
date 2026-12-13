// 功能：功能未能确认；可见对 munmap、__android_log_print 的调用。
// 名称：FUN_000106e4
// 地址：0x106e4
// 组件：thermal
// 反编译器：Ghidra 12.2

void FUN_000106e4(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = munmap(DAT_00021058,DAT_00021050);
  if (iVar1 < 0) {
    __android_log_print(6,"THERMAL","Error: Memory unmap failed\n",in_r3);
    return;
  }
  return;
}
