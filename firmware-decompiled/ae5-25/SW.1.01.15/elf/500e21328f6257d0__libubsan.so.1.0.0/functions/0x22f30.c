// 功能：功能未能确认；可见对 pipe、VectorShiftRight 的调用。
// 名称：FUN_00022f30
// 地址：0x22f30
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00022f30(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  int local_24;
  int local_20;
  undefined4 local_1c;

  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((uint)(DAT_000c0a70 * 10) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                 ,0x118,"((size)) < ((page_size * 10))",0,param_2,0,DAT_000c0a70 * 10,0);
  }
  iVar1 = pipe(&local_20);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = FUN_000204ec(local_1c,param_1,param_2);
  iVar1 = FUN_00020448(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_000204b4(local_20);
    bVar3 = param_2 == uVar2;
    FUN_000204b4(local_1c);
  }
  else {
    uVar4 = VectorShiftRight(CONCAT44(local_24,local_24),0x20);
    if (local_24 != 0xe) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x121,"((14)) == ((write_errno))",local_24,0xe,0,uVar4);
    }
    FUN_000204b4(local_20);
    FUN_000204b4(local_1c);
    bVar3 = false;
  }
  return bVar3;
}
