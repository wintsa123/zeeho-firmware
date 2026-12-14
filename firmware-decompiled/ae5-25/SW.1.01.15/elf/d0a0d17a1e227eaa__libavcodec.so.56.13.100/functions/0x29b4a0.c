// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0029b4ea、LAB_0029b4f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0029b4a0
// 地址：0x29b4a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029b4a0(int *param_1,uint *param_2,int *param_3,int *param_4,uint *param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_3[2] == 0) {
    param_2[2] = 0;
    bVar2 = false;
LAB_0029b4ea:
    if (param_3[1] != 0) goto LAB_0029b4f0;
LAB_0029b570:
    param_2[1] = 0;
    iVar6 = *param_3;
joined_r0x0029b576:
    if (iVar6 == 0) {
LAB_0029b578:
      *param_2 = 0;
      return;
    }
    if (!bVar2) goto LAB_0029b526;
    iVar6 = *param_1;
  }
  else {
    uVar3 = param_1[2];
    uVar5 = uVar3 & 7;
    uVar8 = param_1[4];
    bVar1 = *(byte *)(*param_1 + (uVar3 >> 3));
    if ((int)uVar3 < (int)uVar8) {
      uVar3 = uVar3 + 1;
    }
    param_1[2] = uVar3;
    if (-1 < (int)(((uint)bVar1 << uVar5) << 0x18)) {
      param_2[2] = param_5[2];
      bVar2 = false;
      goto LAB_0029b4ea;
    }
    iVar6 = param_4[2];
    if (iVar6 < 1) {
      bVar2 = true;
      param_2[2] = (uint)(param_5[2] == 0);
      goto LAB_0029b4ea;
    }
    uVar7 = *(uint *)(*param_1 + (uVar3 >> 3));
    uVar5 = uVar3 + iVar6;
    if (uVar8 <= uVar3 + iVar6) {
      uVar5 = uVar8;
    }
    uVar8 = param_5[2];
    param_1[2] = uVar5;
    uVar3 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar3 & 7)) >> (0x20U - iVar6 & 0xff);
    if ((int)uVar8 <= (int)uVar3) {
      uVar3 = uVar3 + 1;
    }
    param_2[2] = uVar3;
    bVar2 = true;
    if (param_3[1] == 0) goto LAB_0029b570;
LAB_0029b4f0:
    uVar3 = param_1[2];
    iVar6 = *param_1;
    uVar8 = uVar3 & 7;
    uVar5 = param_1[4];
    bVar1 = *(byte *)(iVar6 + (uVar3 >> 3));
    if ((int)uVar3 < (int)uVar5) {
      uVar3 = uVar3 + 1;
    }
    param_1[2] = uVar3;
    if (-1 < (int)(((uint)bVar1 << uVar8) << 0x18)) {
      param_2[1] = param_5[1];
      iVar6 = *param_3;
      goto joined_r0x0029b576;
    }
    iVar4 = param_4[1];
    if (iVar4 < 1) {
      param_2[1] = (uint)(param_5[1] == 0);
    }
    else {
      uVar7 = *(uint *)(iVar6 + (uVar3 >> 3));
      uVar8 = uVar3 + iVar4;
      if (uVar5 <= uVar3 + iVar4) {
        uVar8 = uVar5;
      }
      uVar5 = param_5[1];
      param_1[2] = uVar8;
      uVar3 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar3 & 7)) >> (0x20U - iVar4 & 0xff);
      if ((int)uVar5 <= (int)uVar3) {
        uVar3 = uVar3 + 1;
      }
      param_2[1] = uVar3;
    }
    if (*param_3 == 0) goto LAB_0029b578;
  }
  uVar5 = param_1[2];
  uVar8 = uVar5 & 7;
  uVar3 = uVar5 >> 3;
  if ((int)uVar5 < param_1[4]) {
    uVar5 = uVar5 + 1;
  }
  bVar1 = *(byte *)(iVar6 + uVar3);
  param_1[2] = uVar5;
  if (-1 < (int)(((uint)bVar1 << uVar8) << 0x18)) {
    *param_2 = *param_5;
    return;
  }
LAB_0029b526:
  iVar6 = *param_4;
  if (iVar6 < 1) {
    uVar3 = (uint)(*param_5 == 0);
  }
  else {
    uVar8 = param_1[2];
    uVar7 = *param_5;
    uVar5 = *(uint *)(*param_1 + (uVar8 >> 3));
    uVar3 = iVar6 + uVar8;
    if ((uint)param_1[4] <= iVar6 + uVar8) {
      uVar3 = param_1[4];
    }
    param_1[2] = uVar3;
    uVar3 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar8 & 7)) >> (0x20U - iVar6 & 0xff);
    if ((int)uVar7 <= (int)uVar3) {
      *param_2 = uVar3 + 1;
      return;
    }
  }
  *param_2 = uVar3;
  return;
}
