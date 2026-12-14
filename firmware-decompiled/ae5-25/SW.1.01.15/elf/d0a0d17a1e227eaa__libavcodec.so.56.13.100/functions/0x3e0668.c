// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SCARRY4、SBORROW4，操作全局量 LAB_003e0710、LAB_003e071a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_003e0668
// 地址：0x3e0668
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e0668(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6,uint param_7,uint param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  int local_48;

  iVar6 = ((int)param_7 >> 1) + *(int *)(param_1 + 0x10ac) * 0x10;
  uVar4 = *(int *)(param_1 + 0x1cb4) + ((param_8 & 1) << 1 | param_7 & 1) * 2;
  iVar3 = ((int)param_8 >> 1) + *(int *)(param_1 + 0x10b0) * 0x10;
  if (iVar6 < -0x10) {
    iVar2 = *(int *)(param_1 + 0x25c);
    if (-0x11 < iVar3) {
      iVar6 = -0x10;
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      bVar8 = iVar2 <= iVar3 || iVar3 < -0xf;
      bVar9 = true;
      goto LAB_003e0710;
    }
    uVar4 = uVar4 & 0xfffffffc;
    iVar6 = -0x10;
    iVar3 = -0x10;
    bVar9 = true;
  }
  else {
    iVar2 = *(int *)(param_1 + 600);
    iVar5 = *(int *)(param_1 + 0x25c);
    if (iVar2 <= iVar6) {
      iVar6 = iVar2;
    }
    if (iVar3 < -0x10) {
      bVar8 = true;
      iVar3 = -0x10;
      bVar9 = true;
    }
    else {
      if (iVar5 <= iVar3) {
        iVar3 = iVar5;
      }
      bVar9 = SCARRY4(iVar3,0xf);
      iVar1 = iVar3 + 0xf;
      bVar8 = iVar3 == -0xf;
      if (-0x10 < iVar3) {
        bVar9 = SBORROW4(iVar5,iVar3);
        iVar1 = iVar5 - iVar3;
        bVar8 = iVar5 == iVar3;
      }
      bVar8 = bVar8 || iVar1 < 0 != bVar9;
      iVar5 = iVar6;
      if (0 < iVar6) {
        iVar5 = iVar3;
      }
      if (iVar5 < 1) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
    }
    if ((iVar6 < -0xf) || (iVar2 <= iVar6)) {
LAB_003e0710:
      uVar4 = uVar4 & 0xfffffffc;
    }
    if (!bVar8) goto LAB_003e071a;
  }
  uVar4 = uVar4 & 0xfffffffb;
LAB_003e071a:
  uVar7 = *(uint *)(param_1 + 0x2e0);
  iVar2 = *(int *)(param_1 + 0x2e4);
  local_48 = *param_5 + iVar3 * uVar7 + iVar6;
  if (((bVar9) || (*(int *)(param_1 + 0x2d4) <= iVar6 + 0x11)) ||
     (*(int *)(param_1 + 0x2d8) <= param_9 + iVar3 + 1)) {
    bVar8 = true;
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),~uVar7 + local_48,uVar7,uVar7,0x13,0x13,iVar6 + -1,
               iVar3 + -1,*(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d8));
    local_48 = *(int *)(param_1 + 0x778) + *(int *)(param_1 + 0x2e0) + 1;
  }
  else {
    bVar8 = false;
  }
  iVar3 = param_1 + uVar4 * 4;
  (**(code **)(iVar3 + 0x1c4c))(param_2,local_48,uVar7);
  iVar6 = uVar7 * 8;
  (**(code **)(iVar3 + 0x1c4c))(param_2 + 8,local_48 + 8,uVar7);
  (**(code **)(iVar3 + 0x1c4c))(param_2 + iVar6,local_48 + iVar6,uVar7);
  (**(code **)(iVar3 + 0x1c4c))(iVar6 + 8 + param_2,local_48 + iVar6 + 8,uVar7);
  if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
    return;
  }
  uVar4 = (uint)((param_7 & 3) != 0);
  if ((param_8 & 3) != 0) {
    uVar4 = uVar4 | 2;
  }
  iVar5 = ((int)param_7 >> 2) + *(int *)(param_1 + 0x10ac) * 8;
  iVar3 = ((int)param_8 >> 2) + *(int *)(param_1 + 0x10b0) * 8;
  iVar6 = iVar5;
  if (iVar5 < -8) {
    iVar6 = -8;
  }
  iVar1 = *(int *)(param_1 + 600) >> 1;
  if ((-9 < iVar5) && (iVar1 <= iVar6)) {
    iVar6 = iVar1;
  }
  if (iVar1 == iVar6) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  iVar5 = *(int *)(param_1 + 0x25c) >> 1;
  if (iVar3 < -8) {
    iVar3 = -8;
  }
  else if (iVar5 <= iVar3) {
    iVar3 = iVar5;
  }
  if (iVar5 == iVar3) {
    uVar4 = uVar4 & 0xfffffffd;
  }
  iVar5 = iVar3 * iVar2 + iVar6;
  param_9 = param_9 >> 1;
  if (bVar8) {
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),param_5[1] + iVar5,*(undefined4 *)(param_1 + 0x2e4),
               *(undefined4 *)(param_1 + 0x2e4),9,9,iVar6,iVar3,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
    (**(code **)(param_6 + uVar4 * 4 + 0x10))
              (param_3,*(undefined4 *)(param_1 + 0x778),iVar2,param_9);
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),param_5[2] + iVar5,*(undefined4 *)(param_1 + 0x2e4),
               *(undefined4 *)(param_1 + 0x2e4),9,9,iVar6,iVar3,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
    iVar5 = *(int *)(param_1 + 0x778);
  }
  else {
    (**(code **)(param_6 + uVar4 * 4 + 0x10))(param_3,param_5[1] + iVar5,iVar2,param_9);
    iVar5 = param_5[2] + iVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x003e08f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_6 + uVar4 * 4 + 0x10))(param_4,iVar5,iVar2,param_9);
  return;
}
