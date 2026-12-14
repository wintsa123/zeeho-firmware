// 功能：实现 FT_Request_Metrics：处理相关业务逻辑；调用 FT_DivFix、FT_MulDiv、FT_MulFix，操作全局量 LAB_00018e88、LAB_00018ee6，按多分支选择处理路径，读写参数对象字段。
// 名称：FT_Request_Metrics
// 地址：0x18e34
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Request_Metrics(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  iVar10 = *(int *)(param_1 + 0x58);
  if (-1 < *(int *)(param_1 + 8) << 0x1f) {
    *(undefined4 *)(iVar10 + 0xc) = 0;
    *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar10 + 0x18) = 0;
    *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar10 + 0x10) = 0x10000;
    *(undefined4 *)(iVar10 + 0x14) = 0x10000;
    return;
  }
  switch(*param_2) {
  case 0:
    uVar11 = (uint)*(ushort *)(param_1 + 0x44);
    uVar2 = uVar11;
    break;
  case 1:
    uVar11 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
    }
    uVar2 = uVar11;
    break;
  case 2:
    uVar9 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38);
    uVar6 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34);
    uVar2 = (int)uVar9 >> 0x1f;
    uVar11 = (int)uVar6 >> 0x1f;
    uVar2 = (uVar9 ^ uVar2) - uVar2;
    iVar7 = param_2[3];
    uVar11 = (uVar6 ^ uVar11) - uVar11;
    goto joined_r0x00018f50;
  case 3:
    uVar11 = (uint)*(short *)(param_1 + 0x4c);
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
    }
    uVar2 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    uVar11 = uVar11 & 0xffff;
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    break;
  case 4:
    iVar7 = param_2[1];
    iVar8 = param_2[2];
    *(int *)(iVar10 + 0x10) = iVar7;
    *(int *)(iVar10 + 0x14) = iVar8;
    if (iVar7 == 0) {
      *(int *)(iVar10 + 0x10) = iVar8;
      iVar7 = iVar8;
    }
    else if (iVar8 == 0) {
      *(int *)(iVar10 + 0x14) = iVar7;
    }
    goto LAB_00018e88;
  default:
    uVar11 = 0;
    uVar2 = 0;
  }
  iVar7 = param_2[3];
joined_r0x00018f50:
  if (iVar7 == 0) {
    iVar5 = param_2[1];
    iVar4 = param_2[4];
    iVar8 = 0;
    iVar7 = iVar5;
    if (iVar4 != 0) goto LAB_00018ee6;
LAB_00018f60:
    iVar4 = param_2[2];
    if (iVar5 != 0) goto LAB_00018f04;
LAB_00018f68:
    uVar3 = FT_DivFix(iVar4,uVar2,0,iVar8,param_4);
    *(undefined4 *)(iVar10 + 0x14) = uVar3;
    *(undefined4 *)(iVar10 + 0x10) = uVar3;
    iVar7 = FT_MulDiv(iVar4,uVar11,uVar2);
    iVar8 = *param_2;
LAB_00018f2a:
    if (iVar8 == 0) goto LAB_00018e9e;
    iVar7 = *(int *)(iVar10 + 0x10);
  }
  else {
    iVar5 = param_2[1];
    iVar7 = iVar7 * iVar5 + 0x24;
    iVar4 = param_2[4];
    iVar8 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x48;
    if (iVar4 == 0) goto LAB_00018f60;
LAB_00018ee6:
    iVar4 = param_2[2] * iVar4 + 0x24;
    iVar8 = iVar4 >> 0x1f;
    iVar4 = iVar4 / 0x48;
    if (iVar5 == 0) goto LAB_00018f68;
LAB_00018f04:
    uVar3 = FT_DivFix(iVar7,uVar11,iVar5,iVar8,param_4);
    iVar8 = param_2[2];
    *(undefined4 *)(iVar10 + 0x10) = uVar3;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar10 + 0x14) = uVar3;
      iVar4 = FT_MulDiv(iVar7,uVar2,uVar11);
      iVar8 = *param_2;
      goto LAB_00018f2a;
    }
    iVar5 = FT_DivFix(iVar4,uVar2);
    iVar8 = *param_2;
    *(int *)(iVar10 + 0x14) = iVar5;
    if (iVar8 != 3) goto LAB_00018f2a;
    iVar7 = *(int *)(iVar10 + 0x10);
    if (iVar7 < iVar5) {
      *(int *)(iVar10 + 0x14) = iVar7;
    }
    else {
      *(int *)(iVar10 + 0x10) = iVar5;
      iVar7 = iVar5;
    }
  }
LAB_00018e88:
  iVar7 = FT_MulFix(*(undefined2 *)(param_1 + 0x44),iVar7);
  iVar4 = FT_MulFix(*(undefined2 *)(param_1 + 0x44),*(undefined4 *)(iVar10 + 0x14));
LAB_00018e9e:
  *(short *)(iVar10 + 0xc) = (short)(iVar7 + 0x20 >> 6);
  *(short *)(iVar10 + 0xe) = (short)(iVar4 + 0x20 >> 6);
  iVar7 = FT_MulFix((int)*(short *)(param_1 + 0x46),*(undefined4 *)(iVar10 + 0x14));
  sVar1 = *(short *)(param_1 + 0x48);
  *(uint *)(iVar10 + 0x18) = iVar7 + 0x3fU & 0xffffffc0;
  uVar2 = FT_MulFix((int)sVar1,*(undefined4 *)(iVar10 + 0x14));
  sVar1 = *(short *)(param_1 + 0x4a);
  *(uint *)(iVar10 + 0x1c) = uVar2 & 0xffffffc0;
  iVar7 = FT_MulFix((int)sVar1,*(undefined4 *)(iVar10 + 0x14));
  sVar1 = *(short *)(param_1 + 0x4c);
  *(uint *)(iVar10 + 0x20) = iVar7 + 0x20U & 0xffffffc0;
  iVar7 = FT_MulFix((int)sVar1,*(undefined4 *)(iVar10 + 0x10));
  *(uint *)(iVar10 + 0x24) = iVar7 + 0x20U & 0xffffffc0;
  return;
}
