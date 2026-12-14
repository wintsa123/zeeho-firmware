// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e716c、FUN_000e7620、FUN_000e7084、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e5904
// 地址：0xe5904
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e5904(uint param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_58 [16];
  uint local_48;
  uint uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_1c;

  FUN_000e716c(auStack_58,1);
  local_3c = 0;
  uStack_38 = 0;
  local_1c = 0;
  while( true ) {
    do {
      iVar1 = FUN_000e7620(auStack_58,&local_48);
      if (iVar1 == 0) {
        FUN_000e7084(auStack_58);
        return 1;
      }
    } while (local_48 == uStack_44);
    if (uStack_44 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                   ,0xef,"((0)) != ((segment.end))",local_48,0,0);
    }
    if (uStack_44 - 1 < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                   ,0xe1,"((start1 <= end1)) != (0)",local_48,0,0);
    }
    if (param_2 < param_1) break;
    if (param_1 <= uStack_44 - 1 && local_48 <= param_2) {
      FUN_000e7084(auStack_58);
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
               ,0xe2,"((start2 <= end2)) != (0)",local_48,0,0);
}
