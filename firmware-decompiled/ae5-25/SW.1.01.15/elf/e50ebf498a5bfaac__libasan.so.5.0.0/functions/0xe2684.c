// 功能：在 12 字节描述符数组中按名查找选项，命中则调用对应处理器，未命中时登记到最多 20 项的待识别列表。
// 名称：FUN_000e2684
// 地址：0xe2684
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e2684(int *param_1,undefined4 param_2,undefined4 param_3)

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
      iVar1 = FUN_000e2b5c(param_2,*(undefined4 *)(*param_1 + iVar4));
      if (iVar1 == 0) {
        puVar2 = *(undefined4 **)(iVar4 + *param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x000e26c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)*puVar2)(puVar2,param_3);
        return uVar3;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < param_1[1]);
  }
  if (0x13 < DAT_00189aa0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flag_parser.cc"
                 ,0x1e,"((n_unknown_flags_)) < ((kMaxUnknownFlags))",DAT_00189aa0,DAT_00189aa0,
                 (int)DAT_00189aa0 >> 0x1f,0x14,0);
  }
  (&DAT_00189a50)[DAT_00189aa0] = param_2;
  DAT_00189aa0 = DAT_00189aa0 + 1;
  return 1;
}
