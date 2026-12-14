// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c0bb4
// 地址：0x1c0bb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c0bb4(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar10 = *(int *)(param_1 + 0xb4);
  uVar8 = (1 << (*(uint *)(iVar10 + 0x3318) & 0xff)) - 1;
  uVar2 = -(1 << (*(uint *)(iVar10 + 0x3318) - *(int *)(*(int *)(param_1 + 0xb8) + 0x18) & 0xff));
  iVar13 = *(int *)(iVar10 + 0x3354);
  iVar9 = *(int *)(param_1 + 0x88);
  iVar12 = (int)(param_2 & uVar2) >> (*(uint *)(iVar10 + 0x3308) & 0xff);
  iVar11 = (int)(param_3 & uVar2) >> (*(uint *)(iVar10 + 0x3308) & 0xff);
  bVar3 = false;
  if ((param_2 & uVar8) != 0) {
    if ((uVar8 & param_2 & uVar2) == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  bVar4 = false;
  if ((param_3 & uVar8) != 0) {
    if ((uVar8 & param_3 & uVar2) == 0) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
  }
  if ((*(char *)(iVar9 + 0xcb) == '\0') && (((param_3 | param_2) & uVar2) != 0)) {
    iVar6 = *(int *)(iVar9 + 0x114);
  }
  else {
    *(bool *)(iVar9 + 0xcb) = *(char *)(iVar9 + 300) == '\0';
    iVar6 = (int)*(char *)(param_1 + 0xc08);
  }
  iVar7 = iVar6;
  if (bVar3) {
    iVar7 = (int)*(char *)(iVar11 * iVar13 + *(int *)(param_1 + 0x1db8) + iVar12 + -1);
  }
  if (bVar4) {
    iVar6 = (int)*(char *)(iVar13 * (iVar11 + -1) + *(int *)(param_1 + 0x1db8) + iVar12);
  }
  iVar11 = *(int *)(iVar9 + 0x118);
  iVar12 = iVar7 + iVar6 + 1 >> 1;
  cVar1 = (char)iVar12;
  if (iVar11 == 0) {
    *(char *)(iVar9 + 0x110) = cVar1;
    return;
  }
  iVar13 = *(int *)(iVar10 + 0x3388);
  iVar10 = iVar11 + iVar12 + 0x34 + iVar13 * 2;
  if (iVar10 < 1) {
    iVar10 = (iVar10 - (iVar13 + 0x34)) + 1;
  }
  cVar5 = FUN_003e7d00(iVar10);
  *(char *)(iVar9 + 0x110) =
       ((char)iVar11 + '4' + (char)iVar13 + cVar1) - cVar5 * (char)(iVar13 + 0x34);
  return;
}
