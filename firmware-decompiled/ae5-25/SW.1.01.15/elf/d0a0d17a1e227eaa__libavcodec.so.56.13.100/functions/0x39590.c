// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、av_frame_alloc、av_md5_alloc、FUN_000300d8，操作全局量 LAB_00039616，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039590
// 地址：0x39590
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00039590(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x3c);
  *(int *)(iVar3 + 4) = param_1;
  iVar1 = av_mallocz(0x7a60);
  *(int *)(iVar3 + 0x88) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar3 + 0x48) = iVar1;
    *(int *)(iVar3 + 8) = iVar3;
    iVar1 = av_malloc(199);
    *(int *)(iVar3 + 0x98) = iVar1;
    if (iVar1 != 0) {
      iVar1 = av_frame_alloc();
      *(int *)(iVar3 + 0xa8) = iVar1;
      if (iVar1 != 0) {
        iVar1 = av_frame_alloc();
        *(int *)(iVar3 + 0xac) = iVar1;
        if (iVar1 != 0) {
          iVar1 = iVar3;
          do {
            iVar2 = av_frame_alloc();
            *(int *)(iVar1 + 0xda4) = iVar2;
            if (iVar2 == 0) goto LAB_00039616;
            *(int *)(iVar1 + 0xda8) = iVar2;
            iVar1 = iVar1 + 0x48;
          } while (iVar1 != iVar3 + 0x900);
          *(undefined4 *)(iVar3 + 0x16b8) = 0x7fffffff;
          iVar1 = av_md5_alloc();
          *(int *)(iVar3 + 0x1e20) = iVar1;
          if (iVar1 != 0) {
            FUN_000300d8(iVar3 + 0x1db0);
            *(undefined4 *)(iVar3 + 0x16b0) = 0;
            *(undefined1 *)(iVar3 + 0x1e55) = 1;
            return 0;
          }
        }
      }
    }
  }
LAB_00039616:
  FUN_0003943c(param_1);
  return 0xfffffff4;
}
