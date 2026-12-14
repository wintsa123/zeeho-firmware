// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc3d4、FUN_000d7428、FUN_000346a4、FUN_000ed6e4、IsAligned，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00132240，根据条件分支处理。
// 名称：FUN_000327cc
// 地址：0x327cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000327cc(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((param_2 == 0) || (((param_2 - 1 | 3) & param_2) != 0)) {
    iVar1 = FUN_000dc3d4();
    if (iVar1 != 0) {
      return 0x16;
    }
    FUN_000d7428(param_2,param_4);
  }
  uVar2 = FUN_000346a4(&DAT_00132240,param_3,param_2,param_4,1,1);
  if (uVar2 == 0) {
    uVar3 = 0xc;
  }
  else {
    if ((param_2 - 1 & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x3b4,"((IsAligned((uptr)ptr, alignment))) != (0)");
    }
    *param_1 = uVar2;
    uVar3 = 0;
  }
  return uVar3;
}
