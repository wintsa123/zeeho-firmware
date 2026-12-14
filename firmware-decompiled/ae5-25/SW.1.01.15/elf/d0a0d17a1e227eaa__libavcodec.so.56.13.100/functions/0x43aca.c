// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00043758、av_frame_alloc、av_mallocz、FUN_00043a94、FUN_0004c4b8，操作全局量 UNK_0002c2d8、DAT_004aa0b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043aca
// 地址：0x43aca
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00043aca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x3c);
  *(int *)(iVar4 + 0x2dc0) = param_1;
  iVar1 = FUN_00043758((int *)(iVar4 + 0x2dc0),1,iVar4 + 0x3390,&UNK_0002c2d8 + iVar4,param_4);
  if (iVar1 == 0) {
    uVar2 = av_frame_alloc();
    iVar1 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(iVar4 + 0x2dbc) = uVar2;
    *(int *)(iVar4 + 0x31cc) = *(int *)(iVar4 + 0x31d4);
    uVar2 = av_mallocz(iVar1 * *(int *)(iVar4 + 0x31d4));
    iVar1 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(iVar4 + 0x31c4) = uVar2;
    iVar1 = av_mallocz(iVar1 * *(int *)(iVar4 + 0x31cc));
    *(int *)(iVar4 + 0x31c8) = iVar1;
    if (((*(int *)(iVar4 + 0x31c4) == 0) || (iVar1 == 0)) || (*(int *)(iVar4 + 0x2dbc) == 0)) {
      iVar1 = -0xc;
      FUN_00043a94(param_1);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x3c);
      *(int *)(iVar3 + 0x254) = param_1;
      iVar1 = FUN_0004c4b8(iVar3);
      if (-1 < iVar1) {
        FUN_0004d674(iVar3 + 0x1c64);
        *(undefined4 *)(iVar3 + 0x1e3c) = 1;
        *(undefined **)(iVar3 + 0x1f8c) = &DAT_004aa0b4;
        *(undefined4 *)(iVar3 + 0x1de4) = 0;
        *(undefined **)(iVar3 + 0x1f90) = &DAT_004aa074;
        *(undefined4 *)(iVar3 + 0x1de0) = 0;
        *(undefined4 *)(iVar3 + 0x1e40) = 7;
        *(undefined4 *)(iVar3 + 0x1df0) = 1;
        *(undefined4 *)(iVar3 + 0x1e58) = 1;
        *(undefined4 *)(iVar3 + 0x1e5c) = 1;
        *(undefined4 *)(iVar3 + 0x1de8) = 0;
        *(undefined4 *)(iVar3 + 0x1e44) = 0x1f;
        *(undefined4 *)(iVar3 + 0x1dec) = 0;
        *(undefined4 *)(iVar3 + 0x1e50) = 0;
        *(undefined4 *)(iVar3 + 0x1e54) = 0;
        *(undefined4 *)(iVar3 + 0x1df4) = 0;
        *(undefined4 *)(iVar3 + 0x1e60) = 0;
        *(undefined4 *)(iVar3 + 0x2db0) = 0;
        *(undefined4 *)(iVar3 + 0x1df8) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(iVar3 + 0x294) = 0;
        *(undefined4 *)(iVar3 + 0x1dfc) = 1;
        *(undefined4 *)(iVar3 + 0x1e64) = 0;
        *(undefined4 *)(iVar3 + 0x1e68) = 0;
        FUN_0004d166(iVar3);
        iVar1 = FUN_00042e98(param_1);
        if ((-1 < iVar1) && (iVar1 = FUN_0004ce90(iVar3), -1 < iVar1)) {
          *(int *)(iVar3 + 0x1094) = iVar3 + 0xb84;
          *(int *)(iVar3 + 0x1098) = iVar3 + 0xc04;
          FUN_00043c80(iVar4 + 0x3200);
          FUN_00046070(iVar4 + 0x3210);
          if (*(int *)(iVar4 + 0x31e4) == 0x7f) {
            uVar2 = 0x2e;
          }
          else {
            uVar2 = 2;
          }
          *(undefined4 *)(param_1 + 0x8c) = uVar2;
          return 0;
        }
      }
      FUN_00043a94(param_1);
    }
  }
  return iVar1;
}
