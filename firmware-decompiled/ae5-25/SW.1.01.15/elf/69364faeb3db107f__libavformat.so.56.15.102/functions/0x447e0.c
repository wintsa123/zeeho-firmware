// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl24、avio_skip、avio_rl16、avio_seek、av_log，使用字符串 "invalid chunk size: %u, offset: %lld "，并访问全局量 LAB_000448b6，根据条件分支处理。
// 名称：FUN_000447e0
// 地址：0x447e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000447e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar4 + 0x1c) == *(int *)(iVar4 + 0xc)) || (*(int *)(iVar3 + 0x34) != 0)) {
    return 0xdfb9b0bb;
  }
  if (*(int *)(iVar4 + 0x28) == 0) {
    uVar6 = avio_rl24(iVar3);
    avio_skip(iVar3,(int)((ulonglong)uVar6 >> 0x20),1,0);
    *(int *)(iVar4 + 0x28) = (int)uVar6 + -4;
  }
  uVar6 = avio_rl24(iVar3);
  uVar1 = (uint)uVar6;
  avio_skip(iVar3,(int)((ulonglong)uVar6 >> 0x20),1,0);
  uVar6 = avio_rl16(iVar3);
  avio_skip(iVar3,(int)((ulonglong)uVar6 >> 0x20),2,0);
  uVar2 = extraout_r1;
  if (*(uint *)(iVar4 + 0x28) < uVar1 || uVar1 == 0) {
    uVar7 = avio_seek(iVar3,1,0,0,1);
    av_log(param_1,0x10,"invalid chunk size: %u, offset: %lld\n",uVar1,uVar7);
    avio_skip(iVar3,extraout_r1_00,*(int *)(iVar4 + 0x28) + -8,0);
    *(undefined4 *)(iVar4 + 0x28) = 0;
    uVar2 = extraout_r1_01;
  }
  uVar5 = (uint)uVar6 & 0xffff;
  if (uVar5 == 0x4c50) {
LAB_000448b6:
    uVar5 = (uint)uVar6 & 0xffff;
    avio_seek(iVar3,1,0xfffffff8,0xffffffff,1);
    uVar2 = av_get_packet(iVar3,param_2,uVar1);
    *(uint *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) - uVar1;
    if (uVar5 == 0x5549 || uVar5 == 0x5a49) {
      *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
      return uVar2;
    }
    return uVar2;
  }
  if (uVar5 < 0x4c51) {
    if (uVar5 == 0x4453) goto LAB_0004488c;
  }
  else if ((uVar5 == 0x5549) || (uVar5 == 0x5a49)) goto LAB_000448b6;
  uVar6 = avio_seek(iVar3,1,0,0,1);
  av_log(param_1,0x18,"unknown chunk found: %u, offset: %lld\n",uVar5,uVar6);
  uVar2 = extraout_r1_02;
LAB_0004488c:
  avio_skip(iVar3,uVar2,uVar1 - 8,0);
  *(uint *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) - uVar1;
  return 0;
}
