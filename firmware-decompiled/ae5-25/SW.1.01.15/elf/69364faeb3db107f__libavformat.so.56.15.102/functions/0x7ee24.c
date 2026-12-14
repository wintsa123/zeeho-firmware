// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_skip、avio_rl32、av_get_packet、av_free_packet，操作全局量 LAB_0007ef5e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ee24
// 地址：0x7ee24
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007ee24(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;

  piVar4 = *(int **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  bVar11 = piVar4[2] != *(int *)(param_1 + 0x18);
  if (bVar11) {
    iVar3 = piVar4[2] << 2;
  }
  else {
    iVar3 = 0;
    piVar4[2] = 0;
  }
  if (bVar11) {
    uVar5 = piVar4[1];
  }
  else {
    uVar5 = piVar4[1];
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + iVar3);
  if (!bVar11) {
    uVar5 = uVar5 + 1;
    piVar4[1] = uVar5;
  }
  if (*(uint *)(iVar3 + 0x19c) <= uVar5) {
    return -0x20464f45;
  }
  iVar1 = 0x18;
  puVar6 = (undefined4 *)(uVar5 * 0x18 + *(int *)(iVar3 + 0x198));
  if ((piVar4[3] == 0) &&
     (avio_seek(uVar7,0x18,*puVar6,puVar6[1],0), iVar1 = extraout_r1, extraout_r1 < 0)) {
    return -5;
  }
  if ((*(int *)(*(int *)(iVar3 + 8) + 8) == 0) && (*(int *)(*(int *)(iVar3 + 8) + 0x34) == 0x7c)) {
    avio_skip(uVar7,iVar1,4,0);
    uVar12 = avio_rl32(uVar7);
    avio_seek(uVar7,(int)((ulonglong)uVar12 >> 0x20),0xfffffff8,0xffffffff,1);
    if (extraout_r1_00 < 0) {
      return -5;
    }
    iVar1 = av_get_packet(uVar7,param_2,(int)uVar12);
    if ((int)uVar12 != iVar1) {
LAB_0007ef5e:
      av_free_packet(param_2);
      return -5;
    }
    iVar2 = piVar4[2];
    uVar5 = piVar4[3];
    *(undefined4 *)(param_2 + 0x30) = 1;
    uVar9 = puVar6[2];
    iVar10 = puVar6[3];
    *(int *)(param_2 + 0x20) = iVar2;
    iVar3 = *piVar4;
    *(uint *)(param_2 + 8) = uVar9 + uVar5;
    *(uint *)(param_2 + 0xc) = iVar10 + (uint)CARRY4(uVar9,uVar5);
    piVar4[3] = uVar5 + 1;
    if (uVar5 + 1 == iVar3) {
      iVar3 = piVar4[1];
      piVar4[2] = iVar2 + 1;
      piVar4[3] = 0;
      goto joined_r0x0007eeb2;
    }
  }
  else {
    iVar1 = av_get_packet(uVar7,param_2,(int)puVar6[4] >> 2);
    if (iVar1 != (int)puVar6[4] >> 2) goto LAB_0007ef5e;
    iVar2 = iVar1 << 3;
    if (*(int *)(*(int *)(iVar3 + 8) + 8) == 0) {
      iVar2 = *piVar4;
    }
    iVar3 = piVar4[2];
    uVar7 = puVar6[2];
    uVar8 = puVar6[3];
    *(int *)(param_2 + 0x30) = iVar2;
    *(int *)(param_2 + 0x20) = iVar3;
    *(undefined4 *)(param_2 + 8) = uVar7;
    *(undefined4 *)(param_2 + 0xc) = uVar8;
    piVar4[2] = iVar3 + 1;
  }
  if (piVar4[1] != 0) {
    return iVar1;
  }
  iVar3 = piVar4[3];
joined_r0x0007eeb2:
  if (iVar3 == 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
    return iVar1;
  }
  return iVar1;
}
