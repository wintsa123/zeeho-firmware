// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00027ae8
// 地址：0x27ae8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00027ae8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 0xf & -DAT_000c0a70;
  uVar1 = FUN_000221d0(uVar3,"InternalMmapVector",0);
  FUN_0001f840(uVar1,param_1[2],param_1[4] << 4);
  FUN_00022258(param_1[2],param_1[3]);
  uVar2 = param_1[1];
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  *(undefined1 *)(param_1 + 0xd) = 1;
  if (0x20 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_suppressions.cc"
                 ,0x1c,"((suppression_types_num_)) <= ((kMaxSuppressionTypes))",1,uVar2,
                 (int)uVar2 >> 0x1f,0x20,0);
  }
  FUN_0001f8b0(param_1 + 5,0);
  return param_1;
}
