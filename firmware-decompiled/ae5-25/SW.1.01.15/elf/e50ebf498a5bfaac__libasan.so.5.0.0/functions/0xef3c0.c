// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a0b8，根据条件分支处理。
// 名称：FUN_000ef3c0
// 地址：0xef3c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef3c0(void)

{
  undefined4 uVar1;
  uint uVar2;

  if (DAT_0058a0b8 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x68,"((!root_regions)) != (0)",&DAT_0058a040,0,0);
  }
  DAT_0058a0c4 = (uint)DAT_0058a0b8;
  DAT_0058a0c8 = (int)DAT_0058a0b8;
  DAT_0058a0c0 = (int)DAT_0058a0b8;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar2 = DAT_00187970 + 7 & -DAT_00187970;
  uVar1 = FUN_000e538c(uVar2,"InternalMmapVector");
  FUN_000e29fc(uVar1,DAT_0058a0c0,DAT_0058a0c8 << 3);
  FUN_000e5414(DAT_0058a0c0,DAT_0058a0c4);
  DAT_0058a0c0 = uVar1;
  DAT_0058a0c4 = uVar2;
  DAT_0058a0b8 = &DAT_0058a0c0;
  return;
}
