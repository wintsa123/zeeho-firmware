// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free、FUN_003e7a88、av_mallocz，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0031aac0
// 地址：0x31aac0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0031aac0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x78) + 0xf >> 4;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x7c) + 0xf >> 4;
  *(int *)(param_1 + 0x1c34) = iVar5;
  *(int *)(param_1 + 0x1c38) = iVar3;
  av_free(*(undefined4 *)(param_1 + 0x20a4d8));
  uVar4 = iVar3 * iVar5;
  iVar3 = 10 << ((*(uint *)(param_1 + 0x1c3c) & 0x7f) << 1);
  if ((iVar3 == 0) || (uVar1 = FUN_003e7a88(0x7fffffff,iVar3), uVar1 <= uVar4)) {
    *(undefined4 *)(param_1 + 0x20a4d8) = 0;
    return 0xfffffff4;
  }
  iVar3 = av_mallocz(iVar3 * uVar4);
  *(int *)(param_1 + 0x20a4d8) = iVar3;
  if (iVar3 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
