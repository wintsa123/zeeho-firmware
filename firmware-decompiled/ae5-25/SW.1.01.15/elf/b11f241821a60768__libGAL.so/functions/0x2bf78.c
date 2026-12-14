// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028238、memcpy、FUN_00031640、FUN_0002b858、gcoOS_DebugStatus2Name，操作全局量 DAT_00055548、LAB_0002c192，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bf78
// 地址：0x2bf78
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002bf78(int param_1,void *param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *local_21b4;
  int local_21a0 [2];
  undefined4 auStack_2198 [10];
  undefined4 auStack_2170 [5];
  undefined4 auStack_215c [4];
  undefined4 auStack_214c [14];
  undefined4 auStack_2114 [100];
  undefined4 auStack_1f84 [14];
  undefined2 auStack_1f4c [48];
  undefined4 auStack_1eec [1970];

  iVar9 = *(int *)(param_1 + 0x880);
  DAT_00055548 = DAT_00055548 + 1;
  if (iVar9 == 0) {
    iVar9 = FUN_00028238(param_1,0x280,0x280,0xd4,*(undefined4 *)((int)param_2 + 0x17f0),
                         param_1 + 0x880);
    if (iVar9 < 0) goto LAB_0002c192;
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x888) = 0;
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x884) = 0;
    *(undefined4 *)(param_1 + 0x890) = 2;
    iVar9 = *(int *)(param_1 + 0x880);
    *(undefined4 *)(param_1 + 0x88c) = 2;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x888);
    iVar2 = *(int *)(param_1 + 0x884) << 2;
  }
  iVar12 = *(int *)(iVar9 + 0x44);
  iVar10 = *(int *)(iVar9 + 0x88);
  uVar4 = *(undefined4 *)((int)param_2 + 0x185c);
  iVar2 = iVar6 * iVar12 + iVar2;
  iVar9 = iVar10 + iVar2;
  *(undefined4 *)(iVar9 + iVar12 + 4) = uVar4;
  *(undefined4 *)(iVar9 + iVar12) = uVar4;
  *(undefined4 *)(iVar9 + 4) = uVar4;
  *(undefined4 *)(iVar10 + iVar2) = uVar4;
  memcpy(local_21a0,param_2,0x2178);
  iVar9 = *(int *)(param_1 + 0x880);
  auStack_2198[local_21a0[0] * 0xb0 + 2] = 6;
  auStack_2198[local_21a0[0] * 0xb0 + 4] = 0xd4;
  auStack_1f84[local_21a0[0] * 0xb0] = 0;
  auStack_1f84[local_21a0[0] * 0xb0 + 1] = 0;
  auStack_2170[local_21a0[0] * 0xb0] = *(undefined4 *)(iVar9 + 0x20);
  uVar4 = *(undefined4 *)(iVar9 + 0x24);
  auStack_215c[local_21a0[0] * 0xb0] = 0;
  auStack_2170[local_21a0[0] * 0xb0 + 1] = uVar4;
  uVar4 = *(undefined4 *)(iVar9 + 0x44);
  auStack_1f84[local_21a0[0] * 0xb0 + 2] = 0;
  auStack_214c[local_21a0[0] * 0xb0] = uVar4;
  auStack_2114[local_21a0[0] * 0xb0] = *(undefined4 *)(iVar9 + 0x7c);
  auStack_2198[local_21a0[0] * 0xb0] = 2;
  iVar6 = 1;
  uVar4 = *(undefined4 *)(param_1 + 0x888);
  uVar3 = *(undefined4 *)(param_1 + 0x88c);
  uVar5 = *(undefined4 *)(param_1 + 0x890);
  auStack_1f84[local_21a0[0] * 0xb0 + 4] = *(undefined4 *)(param_1 + 0x884);
  auStack_1f84[local_21a0[0] * 0xb0 + 5] = uVar4;
  auStack_1f84[local_21a0[0] * 0xb0 + 6] = uVar3;
  auStack_1f84[local_21a0[0] * 0xb0 + 7] = uVar5;
  auStack_1f4c[local_21a0[0] * 0x160] = 0xcccc;
  iVar2 = param_4[2] - *param_4;
  iVar9 = param_4[3] - param_4[1];
  iVar10 = local_21a0[0];
  local_21b4 = param_4;
  if (1 < param_3) {
    uVar8 = 1;
    piVar1 = param_4 + 4;
    local_21b4 = param_4;
    do {
      while( true ) {
        piVar7 = piVar1;
        iVar11 = piVar7[3] - piVar7[1];
        iVar12 = piVar7[2] - *piVar7;
        if (iVar11 == iVar9 && iVar12 == iVar2) break;
        uVar4 = FUN_00031640(auStack_1eec[iVar10 * 0xb0],2);
        iVar2 = local_21a0[0];
        auStack_1eec[iVar10 * 0xb0 + 1] = uVar4;
        uVar4 = FUN_00031640(auStack_1eec[local_21a0[0] * 0xb0],2,iVar9);
        auStack_1eec[iVar2 * 0xb0 + 2] = uVar4;
        iVar9 = FUN_0002b858(param_1,local_21a0,3,0,0,iVar6,local_21b4);
        if (iVar9 < 0) goto LAB_0002c192;
        uVar8 = uVar8 + 1;
        iVar2 = iVar12;
        piVar1 = piVar7 + 4;
        iVar9 = iVar11;
        iVar6 = 1;
        iVar10 = local_21a0[0];
        local_21b4 = piVar7;
        if (param_3 == uVar8) goto LAB_0002c11e;
      }
      iVar6 = iVar6 + 1;
      uVar8 = uVar8 + 1;
      piVar1 = piVar7 + 4;
    } while (param_3 != uVar8);
  }
LAB_0002c11e:
  uVar4 = FUN_00031640(auStack_1eec[iVar10 * 0xb0],2,iVar2);
  auStack_1eec[iVar10 * 0xb0 + 1] = uVar4;
  uVar4 = FUN_00031640(auStack_1eec[local_21a0[0] * 0xb0],2,iVar9);
  auStack_1eec[local_21a0[0] * 0xb0 + 2] = uVar4;
  iVar9 = FUN_0002b858(param_1,local_21a0,3,0,0,iVar6,local_21b4);
  if (-1 < iVar9) {
    iVar6 = *(int *)(param_1 + 0x884);
    iVar2 = iVar6 + 2;
    *(int *)(param_1 + 0x884) = iVar2;
    if (iVar2 == 0x280) {
      iVar2 = *(int *)(param_1 + 0x888);
      *(undefined4 *)(param_1 + 0x884) = 0;
      iVar6 = iVar2 + 2;
      if (iVar6 == 0x280) {
        iVar2 = 2;
        *(undefined4 *)(param_1 + 0x888) = 0;
      }
      else {
        *(int *)(param_1 + 0x888) = iVar6;
        iVar2 = iVar2 + 4;
      }
      iVar6 = 2;
    }
    else {
      iVar6 = iVar6 + 4;
      iVar2 = *(int *)(param_1 + 0x888) + 2;
    }
    *(int *)(param_1 + 0x88c) = iVar6;
    *(int *)(param_1 + 0x890) = iVar2;
  }
LAB_0002c192:
  gcoOS_DebugStatus2Name(iVar9);
  DAT_00055548 = DAT_00055548 + 1;
  return iVar9;
}
