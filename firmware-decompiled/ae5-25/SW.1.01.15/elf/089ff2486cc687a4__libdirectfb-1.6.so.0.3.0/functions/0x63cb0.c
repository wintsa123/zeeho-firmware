// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search、CoreGraphicsStateClient_FillRectangles、dfb_clear_depth，操作全局量 LAB_00063d30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063cb0
// 地址：0x63cb0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00063cb0(int *param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar8 = *param_1;
  if (iVar8 == 0) {
    return 0x192fa3ac;
  }
  iVar9 = *(int *)(iVar8 + 0x68);
  if (iVar9 == 0) {
    return 0x192fa3bd;
  }
  if ((*(int *)(iVar8 + 0x3c) == 0) || (*(int *)(iVar8 + 0x40) == 0)) {
    return 0x192fa3b0;
  }
  if (*(char *)(iVar8 + 0x6c) != '\0') {
    return 0x192fa3b4;
  }
  cVar1 = *(char *)(iVar8 + 0xed);
  iVar11 = *(int *)(iVar8 + 0xd4);
  cVar2 = *(char *)(iVar8 + 0xec);
  cVar3 = *(char *)(iVar8 + 0xee);
  uVar12 = *(undefined4 *)(iVar8 + 0xec);
  iVar13 = *(int *)(iVar8 + 0xf0);
  cVar4 = *(char *)(iVar8 + 0xef);
  iVar10 = *(int *)(iVar8 + 0x1b8);
  if (iVar11 != 0) {
    *(undefined4 *)(iVar8 + 0xd4) = 0;
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 1;
  }
  cVar5 = cVar2;
  if (iVar10 == 0) {
    if (-1 < *(int *)(iVar9 + 0xd8) << 1) goto LAB_00063d30;
  }
  else {
    *(undefined4 *)(iVar8 + 0x1b8) = 0;
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 0x10000;
    if (-1 < *(int *)(iVar9 + 0xd8) << 1) goto LAB_00063d30;
  }
  iVar6 = dfb_palette_search();
  if (iVar6 == *(int *)(iVar8 + 0xf0)) {
    cVar5 = *(char *)(iVar8 + 0xec);
  }
  else {
    uVar7 = dfb_palette_search(*(undefined4 *)(iVar9 + 0x1e8));
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 8;
    *(undefined4 *)(iVar8 + 0xf0) = uVar7;
    cVar5 = *(char *)(iVar8 + 0xec);
  }
LAB_00063d30:
  if ((((param_5 != cVar5) || (*(byte *)(iVar8 + 0xed) != param_2)) ||
      (*(byte *)(iVar8 + 0xee) != param_3)) || (*(byte *)(iVar8 + 0xef) != param_4)) {
    *(char *)(iVar8 + 0xec) = param_5;
    *(char *)(iVar8 + 0xed) = (char)param_2;
    *(char *)(iVar8 + 0xee) = (char)param_3;
    *(char *)(iVar8 + 0xef) = (char)param_4;
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 8;
  }
  CoreGraphicsStateClient_FillRectangles(iVar8 + 0x42c,iVar8 + 0x34,1);
  if (*(int *)(iVar8 + 0x10) << 0xf < 0) {
    dfb_clear_depth(*(undefined4 *)(iVar8 + 0x68),iVar8 + 0xdc);
  }
  if (*(int *)(iVar8 + 0xd4) != iVar11) {
    *(int *)(iVar8 + 0xd4) = iVar11;
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 1;
  }
  if (*(int *)(iVar8 + 0x1b8) != iVar10) {
    *(int *)(iVar8 + 0x1b8) = iVar10;
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 0x10000;
  }
  if (*(int *)(iVar9 + 0xd8) << 1 < 0) {
    if (*(int *)(iVar8 + 0xf0) != iVar13) {
      *(int *)(iVar8 + 0xf0) = iVar13;
      *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 8;
    }
    cVar5 = *(char *)(iVar8 + 0xec);
  }
  else {
    cVar5 = *(char *)(iVar8 + 0xec);
  }
  if (((cVar5 != cVar2) || (*(char *)(iVar8 + 0xed) != cVar1)) ||
     ((*(char *)(iVar8 + 0xee) != cVar3 || (*(char *)(iVar8 + 0xef) != cVar4)))) {
    *(undefined4 *)(iVar8 + 0xec) = uVar12;
    *(uint *)(iVar8 + 0xcc) = *(uint *)(iVar8 + 0xcc) | 8;
  }
  return 0;
}
