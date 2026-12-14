// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_mallocz、av_freep，使用字符串 "Image too small, temporary buffers cannot fun…"，并访问全局量 LAB_0027aa92，根据条件分支处理。
// 名称：FUN_0027a9fc
// 地址：0x27a9fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0027a9fc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x254);
  if (*(int *)(iVar1 + 0x2c8) != 0) {
    return 0;
  }
  if ((*(uint *)(*(int *)(iVar1 + 0xc) + 0x10) & 0x80) != 0) {
    return 0;
  }
  if (param_2 < 0x18) {
    av_log(iVar1,0x10,"Image too small, temporary buffers cannot function\n");
    return 0xbaa8beb0;
  }
  uVar2 = param_2 + 0x5fU & 0xffffffe0;
  if ((int)uVar2 < 0x787878) {
    iVar1 = av_mallocz(uVar2 * 0x110);
    *(int *)(param_1 + 0x778) = iVar1;
    if (iVar1 != 0) {
      iVar1 = av_mallocz(uVar2 << 7);
      *(int *)(param_1 + 0xf90) = iVar1;
      if (iVar1 != 0) {
        *(int *)(param_1 + 4000) = iVar1;
        *(int *)(param_1 + 0x77c) = iVar1;
        *(int *)(param_1 + 0x784) = iVar1;
        *(int *)(param_1 + 0x780) = iVar1 + 0x10;
        return 0;
      }
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      goto LAB_0027aa92;
    }
    iVar1 = *(int *)(param_1 + 0x254);
  }
  else {
    *(undefined4 *)(param_1 + 0x778) = 0;
  }
  av_log(iVar1,0x10,"Cannot allocate memory.\n");
LAB_0027aa92:
  av_freep(param_1 + 0x778);
  return 0xfffffff4;
}
