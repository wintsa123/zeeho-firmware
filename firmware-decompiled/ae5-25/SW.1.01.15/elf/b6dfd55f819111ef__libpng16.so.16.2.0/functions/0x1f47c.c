// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017224、png_chunk_warning、inflateReset2、inflateInit2_、FUN_000153f2，使用字符串 "using zstream"，并访问全局量 LAB_0001f4f6，根据条件分支处理。
// 名称：FUN_0001f47c
// 地址：0x1f47c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0001f47c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint local_58 [17];

  uVar2 = *(uint *)(param_1 + 0x1c8);
  if (uVar2 != 0) {
    local_58[0] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
    FUN_00017224(local_58,0x40,4," using zstream");
    png_chunk_warning(param_1,local_58);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (*(int *)(param_1 + 0x1c0) << 0x1e < 0) {
    iVar1 = inflateReset2(param_1 + 0x1cc,param_3);
    if (iVar1 == 0) {
LAB_0001f4f6:
      *(undefined4 *)(param_1 + 0x1c8) = param_2;
      return 0;
    }
  }
  else {
    iVar1 = inflateInit2_(param_1 + 0x1cc,param_3,"1.2.8",0x38);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
      goto LAB_0001f4f6;
    }
  }
  FUN_000153f2(param_1,iVar1);
  return iVar1;
}
