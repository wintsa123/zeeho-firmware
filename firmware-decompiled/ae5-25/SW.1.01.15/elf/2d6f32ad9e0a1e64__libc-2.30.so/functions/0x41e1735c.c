// 功能：实现 endnetgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e1700c，操作全局量 DAT_41e63a74、LAB_41e1737a，根据条件分支处理，包含循环遍历。
// 名称：endnetgrent
// 地址：0x41e1735c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void endnetgrent(void)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e63a74);
    bVar2 = DAT_41e63a74 == 0;
    if (!bVar2) goto LAB_41e1737a;
    bVar2 = (bool)hasExclusiveAccess(0x41e63a74);
  } while (!bVar2);
  DAT_41e63a74 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e1737a:
  if (!bVar2) {
    FUN_41dc3328();
  }
  FUN_41e1700c(&DAT_41e63a78);
  FUN_41e1709c(&DAT_41e63a98,&DAT_41e63a9c);
  iVar1 = DAT_41e63a74;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63a74);
    bVar2 = (bool)hasExclusiveAccess(0x41e63a74);
  } while (!bVar2);
  DAT_41e63a74 = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e63a74,0x81,1);
  return;
}
