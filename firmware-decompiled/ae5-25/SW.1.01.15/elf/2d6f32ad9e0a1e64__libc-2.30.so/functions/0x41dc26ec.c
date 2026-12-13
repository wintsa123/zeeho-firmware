// 功能：功能未能确认；可见对 coprocessor_movefromRt、ExclusiveAccess 的调用。
// 名称：_IO_list_lock
// 地址：0x41dc26ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_list_lock(void)

{
  int iVar1;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (DAT_41e62b34 != iVar1 + -0x4c0) {
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar2 = DAT_41e62b2c == 0;
      if (!bVar2) goto LAB_41dc2718;
      bVar2 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar2);
    DAT_41e62b2c = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_41dc2718:
    if (!bVar2) {
      FUN_41dc3328();
    }
    DAT_41e62b34 = iVar1 + -0x4c0;
  }
  DAT_41e62b30 = DAT_41e62b30 + 1;
  return;
}
