// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、getType、isUnsignedIntegerTy，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018c84
// 地址：0x18c84
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00018c84(undefined4 *param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;

  psVar4 = (short *)*param_1;
  if (*psVar4 == 0) {
    puVar1 = (ushort *)(psVar4 + 1);
    psVar4 = (short *)(uint)*puVar1;
    uVar3 = (uint)psVar4 & 1;
    if ((*puVar1 & 1) == 0) {
      uVar5 = 1 << ((int)psVar4 >> 1 & 0xffU);
      if (uVar5 < 0x21) {
        uVar2 = param_1[1];
      }
      else {
        if (uVar5 != 0x40) {
          if (uVar5 == 0x80) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                         ,0x35,
                         "((0 && \"libclang_rt.ubsan was built without __int128 support\")) != (0)",
                         0x80,0,0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                       ,0x37,"((0 && \"unexpected bit width\")) != (0)",uVar5,0,0);
        }
        uVar2 = *(undefined4 *)param_1[1];
        uVar3 = ((undefined4 *)param_1[1])[1];
      }
      return CONCAT44(uVar3,uVar2);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
               ,0x2b,"((getType().isUnsignedIntegerTy())) != (0)",psVar4,0,0);
}
