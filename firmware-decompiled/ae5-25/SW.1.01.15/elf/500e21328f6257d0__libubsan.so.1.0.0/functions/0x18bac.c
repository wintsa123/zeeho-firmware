// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、getType、isSignedIntegerTy，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018bac
// 地址：0x18bac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00018bac(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  psVar3 = (short *)*param_1;
  if ((*psVar3 != 0) || (psVar3 = (short *)(uint)(ushort)psVar3[1], -1 < (int)psVar3 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                 ,0x16,"((getType().isSignedIntegerTy())) != (0)",psVar3,0,0);
  }
  uVar4 = 1 << ((int)psVar3 >> 1 & 0xffU);
  if (uVar4 < 0x21) {
    uVar2 = param_1[1];
    iVar1 = -uVar4;
    uVar5 = iVar1 + 0x40;
    uVar4 = 0 << (uVar5 & 0xff) | uVar2 << (iVar1 + 0x20U & 0xff) | uVar2 >> (0x20 - uVar5 & 0xff);
    uVar6 = iVar1 + 0x20;
    bVar7 = -1 < (int)uVar6;
    if (bVar7) {
      uVar6 = (int)uVar4 >> (uVar6 & 0xff);
    }
    uVar2 = (uVar2 << (uVar5 & 0xff)) >> (uVar5 & 0xff) | uVar4 << (0x20 - uVar5 & 0xff);
    uVar4 = (int)uVar4 >> (uVar5 & 0xff);
    if (bVar7) {
      uVar2 = uVar2 | uVar6;
    }
  }
  else {
    if (uVar4 != 0x40) {
      if (uVar4 == 0x80) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                     ,0x25,
                     "((0 && \"libclang_rt.ubsan was built without __int128 support\")) != (0)",0x80
                     ,0,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                   ,0x27,"((0 && \"unexpected bit width\")) != (0)",uVar4,0,0);
    }
    uVar2 = *(uint *)param_1[1];
    uVar4 = ((uint *)param_1[1])[1];
  }
  return CONCAT44(uVar4,uVar2);
}
