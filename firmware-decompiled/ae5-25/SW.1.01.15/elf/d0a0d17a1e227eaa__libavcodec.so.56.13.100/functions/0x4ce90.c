// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、av_mallocz、FUN_0003b688、av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ce90
// 地址：0x4ce90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ce90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar4 = *(int *)(param_1 + 0x2c8) + 1U & 0xfffffffe;
  iVar6 = uVar4 + 1;
  uVar1 = av_malloc(*(int *)(param_1 + 0x2cc) * uVar4);
  *(undefined4 *)(param_1 + 0x1fec) = uVar1;
  uVar1 = av_malloc(*(int *)(param_1 + 0x2cc) * uVar4);
  *(undefined4 *)(param_1 + 0x1ff0) = uVar1;
  uVar1 = av_malloc(*(int *)(param_1 + 0x2cc) * uVar4);
  *(undefined4 *)(param_1 + 0x1ff4) = uVar1;
  uVar1 = av_mallocz(*(int *)(param_1 + 0x2cc) * uVar4);
  *(undefined4 *)(param_1 + 0x2c8c) = uVar1;
  uVar1 = av_malloc(*(int *)(param_1 + 0x2cc) * uVar4);
  *(undefined4 *)(param_1 + 0x2c44) = uVar1;
  uVar1 = av_malloc(*(int *)(param_1 + 0x2cc) * uVar4);
  iVar3 = *(int *)(param_1 + 0x2c4) + 2;
  *(undefined4 *)(param_1 + 0x2c4c) = uVar1;
  *(int *)(param_1 + 0x2d78) = iVar3;
  uVar1 = av_malloc(iVar3 * 0x300);
  *(undefined4 *)(param_1 + 0x2d74) = uVar1;
  iVar3 = av_malloc(*(int *)(param_1 + 0x2cc) << 3);
  *(int *)(param_1 + 0x2d8c) = iVar3;
  *(int *)(param_1 + 0x2d90) = iVar3 + *(int *)(param_1 + 0x2cc) * 4;
  iVar3 = av_malloc(*(int *)(param_1 + 0x2cc) << 3);
  *(int *)(param_1 + 0x1fa8) = iVar3;
  *(int *)(param_1 + 0x1fac) = iVar3 + *(int *)(param_1 + 0x2cc) * 4;
  iVar3 = av_mallocz(*(int *)(param_1 + 0x2cc) << 1);
  *(int *)(param_1 + 0x2d94) = iVar3;
  *(int *)(param_1 + 0x2d98) = iVar3 + *(int *)(param_1 + 0x2cc);
  iVar3 = av_mallocz(*(int *)(param_1 + 0x2cc) << 3);
  iVar2 = *(int *)(param_1 + 0x2cc);
  iVar7 = uVar4 * 2 + 1;
  *(int *)(param_1 + 0x2d9c) = iVar3;
  *(int *)(param_1 + 0x2da0) = iVar3 + iVar2 * 4;
  iVar3 = av_malloc(uVar4 * 2 * *(int *)(param_1 + 0x2d0) + *(int *)(param_1 + 0x2d0) +
                    (uVar4 * iVar2 + iVar2) * 2);
  *(int *)(param_1 + 0x1fc4) = iVar3;
  iVar5 = *(int *)(param_1 + 0x2d0) * iVar7;
  iVar2 = *(int *)(param_1 + 0x2cc) * iVar6;
  *(int *)(param_1 + 0x1fc8) = *(int *)(param_1 + 0x2d0) + 1 + iVar3;
  iVar3 = *(int *)(param_1 + 0x2cc) + 1 + iVar5 + iVar3;
  *(int *)(param_1 + 0x1fcc) = iVar3;
  *(int *)(param_1 + 0x1fd0) = iVar3 + iVar2;
  iVar3 = av_mallocz(iVar5 + iVar2 * 2);
  *(int *)(param_1 + 0x2cd4) = iVar3;
  *(int *)(param_1 + 0x2cd8) = iVar3 + *(int *)(param_1 + 0x2d0) + 1;
  iVar3 = av_mallocz((*(int *)(param_1 + 0x2d0) * iVar7 + *(int *)(param_1 + 0x2cc) * iVar6 * 2) * 2
                    );
  *(int *)(param_1 + 0x2cdc) = iVar3;
  iVar3 = *(int *)(param_1 + 0x2d0) + 1 + iVar3;
  *(int *)(param_1 + 0x2ce0) = iVar3;
  iVar2 = *(int *)(param_1 + 0x2d0) * iVar7 + *(int *)(param_1 + 0x2cc) * iVar6 * 2;
  *(int *)(param_1 + 0x2ce4) = iVar3 + iVar2;
  iVar3 = av_mallocz(iVar2 * 2);
  iVar2 = *(int *)(param_1 + 0x2d0) + 1 + iVar3;
  *(int *)(param_1 + 0x2cec) = iVar2;
  *(int *)(param_1 + 0x2ce8) = iVar3;
  *(int *)(param_1 + 0x2cf0) =
       iVar2 + *(int *)(param_1 + 0x2d0) * iVar7 + *(int *)(param_1 + 0x2cc) * iVar6 * 2;
  FUN_0003b688(param_1 + 0x19b0,param_1);
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x30) - 0x98U < 2) {
    iVar3 = 0;
    do {
      iVar2 = av_malloc(*(undefined4 *)(param_1 + 0x2d48));
      iVar5 = iVar3 + 0xb56;
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + iVar5 * 4) = iVar2;
      if (iVar2 == 0) {
        return 0xfffffff4;
      }
    } while (iVar3 != 4);
  }
  if ((((((*(int *)(param_1 + 0x1fec) == 0) || (*(int *)(param_1 + 0x1ff0) == 0)) ||
        (*(int *)(param_1 + 0x2c44) == 0)) ||
       ((*(int *)(param_1 + 0x2c4c) == 0 || (*(int *)(param_1 + 0x2d74) == 0)))) ||
      ((*(int *)(param_1 + 0x2d8c) == 0 ||
       ((*(int *)(param_1 + 0x1fa8) == 0 || (*(int *)(param_1 + 0x2d94) == 0)))))) ||
     ((*(int *)(param_1 + 0x2d9c) == 0 || (*(int *)(param_1 + 0x1fc4) == 0)))) {
    av_freep(param_1 + 0x1fec);
    av_freep(param_1 + 0x1ff0);
    av_freep(param_1 + 0x2c44);
    av_freep(param_1 + 0x2c4c);
    av_freep(param_1 + 0x2d74);
    av_freep(param_1 + 0x2d8c);
    av_freep(param_1 + 0x1fa8);
    av_freep(param_1 + 0x2d94);
    av_freep(param_1 + 0x2d9c);
    av_freep(param_1 + 0x1fc4);
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
