// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000121b4、LAB_00012184，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000120c8
// 地址：0x120c8
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int FUN_000120c8(uint param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  ushort uVar7;
  byte bVar8;
  uint uVar9;
  byte bStack_1b;

  if (param_3 == 0) {
    return 0;
  }
  uVar2 = param_1 & 0xff;
  bStack_1b = (byte)(param_1 >> 8);
  uVar6 = (uint)bStack_1b;
  uVar7 = *(ushort *)(_th_ctype_tbl + uVar2 * 2) & 0xe;
  if ((uVar7 == 0xe) && (*(int *)(_th_chlevel_tbl + uVar6 * 4) < 0)) {
    uVar2 = (uint)*(byte *)(uVar2 + param_5 + -0x8b);
  }
  uVar1 = (undefined1)uVar2;
  uVar9 = param_1 >> 0x10 & 0xff;
  bVar8 = (byte)(param_1 >> 0x10);
  if (uVar2 == 0) {
    uVar1 = 0xdd;
  }
  pbVar4 = param_2 + 1;
  *param_2 = uVar1;
  iVar3 = param_3 + -1;
  if (iVar3 == 0) {
    return param_3;
  }
  if (uVar6 == 0) {
    if (uVar9 == 0) {
      param_3 = 1;
      goto LAB_000121b4;
    }
LAB_00012184:
    if ((*(ushort *)(_th_ctype_tbl + uVar6 * 2) & 0x70) == 0x50) {
LAB_0001215a:
      pbVar5 = pbVar4;
      if (uVar7 == 6) {
        bVar8 = *(byte *)(uVar9 + param_5 + -0xd7);
      }
    }
    else {
LAB_00012190:
      pbVar5 = pbVar4;
      if (uVar7 == 6) {
        bVar8 = *(byte *)(uVar9 + param_5 + -0xdf);
      }
      else {
        bVar8 = *(byte *)(uVar9 + param_5 + -0xe7);
      }
    }
    iVar3 = iVar3 + -1;
    pbVar4 = pbVar5 + 1;
    *pbVar5 = bVar8;
    if (iVar3 == 0) {
      return param_3;
    }
LAB_000121ae:
    if (uVar6 == 0xd3) {
      pbVar5 = pbVar4;
      if (param_4 != 0) {
        bStack_1b = 0xd2;
      }
      goto LAB_00012170;
    }
  }
  else {
    uVar2 = uVar6;
    if (uVar6 != 0xd3) {
LAB_00012122:
      if (uVar7 == 6) {
        if (0 < *(int *)(_th_chlevel_tbl + uVar2 * 4)) {
          if ((*(ushort *)(_th_ctype_tbl + uVar2 * 2) & 0x70) == 0x50) goto LAB_000121e8;
          uVar2 = (uint)*(byte *)(uVar2 + param_5 + -0xd7);
        }
      }
      else if ((uVar7 == 10) && (*(int *)(_th_chlevel_tbl + uVar2 * 4) < 0)) {
LAB_000121e8:
        uVar2 = (uint)*(byte *)(uVar2 + param_5 + -0xb9);
      }
      param_2[1] = (char)uVar2;
      iVar3 = param_3 + -2;
      pbVar4 = param_2 + 2;
      if (iVar3 == 0) {
        return param_3;
      }
      if (uVar9 != 0) {
        if (((*(ushort *)(_th_ctype_tbl + uVar6 * 2) & 0x70) == 0x50) ||
           (param_4 != 0 && uVar6 == 0xd3)) goto LAB_0001215a;
        goto LAB_00012190;
      }
      goto LAB_000121ae;
    }
    if (param_4 != 0) {
      uVar2 = 0xed;
      goto LAB_00012122;
    }
    pbVar5 = pbVar4;
    if (uVar9 != 0) goto LAB_00012184;
LAB_00012170:
    iVar3 = iVar3 + -1;
    pbVar4 = pbVar5 + 1;
    *pbVar5 = bStack_1b;
    if (iVar3 == 0) {
      return param_3;
    }
  }
  param_3 = param_3 - iVar3;
LAB_000121b4:
  *pbVar4 = 0;
  return param_3;
}
