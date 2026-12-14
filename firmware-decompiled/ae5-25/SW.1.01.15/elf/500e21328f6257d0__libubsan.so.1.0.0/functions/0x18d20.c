// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c84、FUN_00018bac、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018d20
// 地址：0x18d20
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00018d20(undefined4 *param_1)

{
  int extraout_r1;

  if ((*(short *)*param_1 == 0) && (-1 < (int)((uint)(ushort)((short *)*param_1)[1] << 0x1f))) {
    FUN_00018c84();
    return;
  }
  FUN_00018bac(param_1);
  if (extraout_r1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                 ,0x3e,"((Val >= 0)) != (0)",extraout_r1,0,0);
  }
  return;
}
