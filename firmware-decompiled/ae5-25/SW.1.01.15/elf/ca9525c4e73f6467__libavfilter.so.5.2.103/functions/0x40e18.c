// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00040e18
// 地址：0x40e18
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00040e18(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_24;

  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  uVar4 = 0;
  iVar3 = param_1 + 0x14c;
  do {
    av_frame_free(iVar3);
    av_frame_free(iVar3 + 4);
    sVar2 = *(short *)(iVar3 + -0x12);
    if (sVar2 != 0) {
      do {
        uVar1 = *(ushort *)(iVar3 + -0x14);
        iVar5 = param_1 + (uVar4 * 0x4e + (uint)uVar1) * 4;
        local_24 = *(undefined4 *)(iVar5 + 0x38);
        *(short *)(iVar3 + -0x12) = sVar2 + -1;
        *(undefined4 *)(iVar5 + 0x38) = 0;
        *(ushort *)(iVar3 + -0x14) = uVar1 + 1 & 0x3f;
        av_frame_free(&local_24);
        sVar2 = *(short *)(iVar3 + -0x12);
      } while (sVar2 != 0);
    }
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x138;
  } while (uVar4 < *(uint *)(param_1 + 8));
  return;
}
