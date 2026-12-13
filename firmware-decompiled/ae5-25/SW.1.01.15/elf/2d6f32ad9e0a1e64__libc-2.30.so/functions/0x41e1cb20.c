// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41e1cb20
// 地址：0x41e1cb20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1cb20(void)

{
  undefined4 *puVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e63f90);
    bVar2 = DAT_41e63f90 == 0;
    if (!bVar2) goto LAB_41e1cb3c;
    bVar2 = (bool)hasExclusiveAccess(0x41e63f90);
  } while (!bVar2);
  DAT_41e63f90 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e1cb3c:
  if (!bVar2) {
    FUN_41dc3328();
  }
  if ((DAT_41e63f94 == (undefined4 *)0x0) && (puVar1 = calloc(1,0x38), puVar1 != (undefined4 *)0x0))
  {
    DAT_41e63f94 = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    return;
  }
  return;
}
