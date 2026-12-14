// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057d2c、FUN_42068a74、png_save_uint_16，使用字符串 "Invalid number of transparent colors specifie…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420692b0
// 地址：0x420692b0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420692b0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char local_20 [2];
  char local_1e [2];
  char local_1c [8];

  if (param_5 == 3) {
    if ((param_4 < 1) || ((int)(uint)*(ushort *)(param_1 + 0x288) < param_4)) {
      FUN_42057d2c(param_1,"Invalid number of transparent colors specified");
      return;
    }
    FUN_42068a74(param_1,0x74524e53,param_2);
    return;
  }
  if (param_5 == 0) {
    if ((int)(uint)*(ushort *)(param_3 + 8) < 1 << (uint)*(byte *)(param_1 + 0x298)) {
      png_save_uint_16(local_20);
      FUN_42068a74(param_1,0x74524e53,local_20,2);
      return;
    }
    FUN_42057d2c(param_1,"Ignoring attempt to write tRNS chunk out-of-range for bit_depth");
    return;
  }
  if (param_5 != 2) {
    FUN_42057d2c(param_1,"Can\'t write tRNS with an alpha channel");
    return;
  }
  png_save_uint_16(local_20,*(undefined2 *)(param_3 + 2));
  png_save_uint_16(local_1e,*(undefined2 *)(param_3 + 4));
  png_save_uint_16(local_1c,*(undefined2 *)(param_3 + 6));
  if ((*(char *)(param_1 + 0x298) == '\b') &&
     ((local_20[0] != '\0' || local_1e[0] != '\0') || local_1c[0] != '\0')) {
    FUN_42057d2c(param_1,"Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8");
    return;
  }
  FUN_42068a74(param_1,0x74524e53,local_20,6);
  return;
}
