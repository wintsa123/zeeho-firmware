// 功能：实现 FT_Select_Metrics：查询、读取或获取所需数据；调用 FT_DivFix、FT_MulFix，根据条件分支处理，读写参数对象字段。
// 名称：FT_Select_Metrics
// 地址：0x18dc8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Select_Metrics(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar10 = *(int *)(param_1 + 0x20);
  iVar8 = iVar10 + param_2 * 0x10;
  iVar7 = *(int *)(param_1 + 0x58);
  uVar6 = *(uint *)(param_1 + 8) & 1;
  iVar4 = *(int *)(iVar8 + 8);
  iVar9 = *(int *)(iVar8 + 0xc);
  iVar3 = iVar9 + 0x20 >> 6;
  *(short *)(iVar7 + 0xc) = (short)(iVar4 + 0x20 >> 6);
  *(short *)(iVar7 + 0xe) = (short)iVar3;
  if (uVar6 == 0) {
    sVar2 = *(short *)(iVar10 + param_2 * 0x10);
    *(int *)(iVar7 + 0x18) = iVar9;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0x10000;
    *(undefined4 *)(iVar7 + 0x14) = 0x10000;
    *(int *)(iVar7 + 0x20) = (int)sVar2 << 6;
    *(int *)(iVar7 + 0x24) = iVar4;
    return;
  }
  uVar5 = FT_DivFix(iVar4,*(undefined2 *)(param_1 + 0x44),iVar3,uVar6,param_4);
  uVar1 = *(undefined2 *)(param_1 + 0x44);
  *(undefined4 *)(iVar7 + 0x10) = uVar5;
  uVar5 = FT_DivFix(*(undefined4 *)(iVar8 + 0xc),uVar1);
  *(undefined4 *)(iVar7 + 0x14) = uVar5;
  iVar3 = FT_MulFix((int)*(short *)(param_1 + 0x46),*(undefined4 *)(iVar7 + 0x14));
  sVar2 = *(short *)(param_1 + 0x48);
  *(uint *)(iVar7 + 0x18) = iVar3 + 0x3fU & 0xffffffc0;
  uVar6 = FT_MulFix((int)sVar2,*(undefined4 *)(iVar7 + 0x14));
  sVar2 = *(short *)(param_1 + 0x4a);
  *(uint *)(iVar7 + 0x1c) = uVar6 & 0xffffffc0;
  iVar3 = FT_MulFix((int)sVar2,*(undefined4 *)(iVar7 + 0x14));
  sVar2 = *(short *)(param_1 + 0x4c);
  *(uint *)(iVar7 + 0x20) = iVar3 + 0x20U & 0xffffffc0;
  iVar3 = FT_MulFix((int)sVar2,*(undefined4 *)(iVar7 + 0x10));
  *(uint *)(iVar7 + 0x24) = iVar3 + 0x20U & 0xffffffc0;
  return;
}
