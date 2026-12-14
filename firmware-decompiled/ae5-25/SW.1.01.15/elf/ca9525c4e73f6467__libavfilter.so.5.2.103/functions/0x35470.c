// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_frame_free、FUN_00035370，使用字符串 "Frame after EOF on input %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035470
// 地址：0x35470
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00035470(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 local_1c [2];

  iVar1 = *(int *)(param_1 + 8);
  iVar4 = (int)*(undefined4 **)(param_1 + 0xc) - *(int *)(iVar1 + 0xc) >> 2;
  uVar6 = *(uint *)(*(int *)(iVar1 + 0x2c) + 0x10);
  uVar3 = iVar4 * -0x11111111;
  local_1c[0] = param_2;
  if (uVar3 < uVar6) {
    av_log(iVar1,0x10,"Frame after EOF on input %s\n",**(undefined4 **)(param_1 + 0xc));
    av_frame_free(local_1c);
    return 0;
  }
  if (uVar3 < uVar6 + *(int *)(iVar1 + 0x28)) {
    uVar2 = FUN_00035370(iVar1,uVar3,param_2);
    return uVar2;
  }
  iVar4 = iVar4 * 0x22222268 + *(int *)(*(int *)(iVar1 + 0x2c) + 0x28);
  uVar3 = (uint)*(ushort *)(iVar4 + 0x416);
  if (uVar3 == 0x100) {
    av_log(iVar1,0x18,"Buffer queue overflow, dropping.\n");
    uVar5 = *(short *)(iVar4 + 0x416) - 1;
    *(ushort *)(iVar4 + 0x416) = uVar5;
    av_frame_free(iVar4 + 0x14 + ((uint)uVar5 + (uint)*(ushort *)(iVar4 + 0x414) & 0xff) * 4);
    uVar3 = (uint)*(ushort *)(iVar4 + 0x416);
  }
  *(short *)(iVar4 + 0x416) = (short)uVar3 + 1;
  *(undefined4 *)(iVar4 + (*(ushort *)(iVar4 + 0x414) + uVar3 & 0xff) * 4 + 0x14) = param_2;
  return 0;
}
