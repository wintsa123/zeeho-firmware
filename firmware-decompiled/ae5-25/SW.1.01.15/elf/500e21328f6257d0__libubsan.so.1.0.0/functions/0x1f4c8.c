// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9a0、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c2ba0，根据条件分支处理。
// 名称：FUN_0001f4c8
// 地址：0x1f4c8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f4c8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (0 < param_1[1]) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar1 = FUN_0001f9a0(param_2,*(undefined4 *)(*param_1 + iVar4));
      if (iVar1 == 0) {
        puVar2 = *(undefined4 **)(iVar4 + *param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001f50a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)*puVar2)(puVar2,param_3);
        return uVar3;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < param_1[1]);
  }
  if (0x13 < DAT_000c2ba0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flag_parser.cc"
                 ,0x1e,"((n_unknown_flags_)) < ((kMaxUnknownFlags))",DAT_000c2ba0,DAT_000c2ba0,
                 (int)DAT_000c2ba0 >> 0x1f,0x14,0);
  }
  (&DAT_000c2b50)[DAT_000c2ba0] = param_2;
  DAT_000c2ba0 = DAT_000c2ba0 + 1;
  return 1;
}
