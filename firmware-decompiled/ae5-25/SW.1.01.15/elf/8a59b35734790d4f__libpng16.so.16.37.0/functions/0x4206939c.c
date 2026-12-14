// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42068a74、png_warning、png_save_uint_16，使用字符串 "Invalid background palette index"，并访问全局量 LAB_42069432，根据条件分支处理。
// 名称：FUN_4206939c
// 地址：0x4206939c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206939c(int param_1,byte *param_2,int param_3)

{
  byte local_18 [2];
  char local_16 [2];
  char local_14 [4];

  if (param_3 == 3) {
    if (*(ushort *)(param_1 + 0x288) == 0) {
      if (*(int *)(param_1 + 0x39c) << 0x1f < 0) {
        local_18[0] = *param_2;
        goto LAB_42069432;
      }
    }
    else {
      local_18[0] = *param_2;
      if ((ushort)local_18[0] < *(ushort *)(param_1 + 0x288)) {
LAB_42069432:
        FUN_42068a74(param_1,0x624b4744,local_18,1);
        return;
      }
    }
    png_warning(param_1,"Invalid background palette index");
  }
  else {
    if (param_3 << 0x1e < 0) {
      png_save_uint_16(local_18,*(undefined2 *)(param_2 + 2));
      png_save_uint_16(local_16,*(undefined2 *)(param_2 + 4));
      png_save_uint_16(local_14,*(undefined2 *)(param_2 + 6));
      if ((*(char *)(param_1 + 0x298) == '\b') &&
         ((local_18[0] != 0 || local_16[0] != '\0') || local_14[0] != '\0')) {
        png_warning(param_1,"Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8");
        return;
      }
      FUN_42068a74(param_1,0x624b4744,local_18,6);
      return;
    }
    if (1 << (uint)*(byte *)(param_1 + 0x298) <= (int)(uint)*(ushort *)(param_2 + 8)) {
      png_warning(param_1,"Ignoring attempt to write bKGD chunk out-of-range for bit_depth");
      return;
    }
    png_save_uint_16(local_18);
    FUN_42068a74(param_1,0x624b4744,local_18,2);
  }
  return;
}
