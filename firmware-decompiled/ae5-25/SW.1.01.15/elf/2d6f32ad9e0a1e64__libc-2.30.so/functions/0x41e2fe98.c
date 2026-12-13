// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：__libc_freeres
// 地址：0x41e2fe98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libc_freeres(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  do {
    ExclusiveAccess(0x41e62ee8);
    bVar3 = DAT_41e62ee8 == 0;
    if (!bVar3) goto LAB_41e2feb8;
    bVar3 = (bool)hasExclusiveAccess(0x41e62ee8);
  } while (!bVar3);
  DAT_41e62ee8 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e2feb8:
  if (bVar3) {
    FUN_41dc20c4();
    puVar2 = &DAT_41e5fb8c;
    do {
      puVar1 = puVar2 + 1;
      (*(code *)*puVar2)();
      puVar2 = puVar1;
    } while (puVar1 != &DAT_41e5fc04);
    __libdl_freeres();
    __libpthread_freeres();
    puVar2 = &DAT_41e622a0;
    do {
      puVar1 = puVar2 + 1;
      free((void *)*puVar2);
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)&DAT_41e6236c);
  }
  return;
}
