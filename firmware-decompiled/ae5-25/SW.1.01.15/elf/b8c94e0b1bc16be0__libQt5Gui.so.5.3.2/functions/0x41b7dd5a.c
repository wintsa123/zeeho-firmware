// 功能：QBlitterPaintEngine：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b7dd5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawPolygon(QPoint const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QBlitterPaintEngine::drawPolygon(QBlitterPaintEngine *this,int *param_1,int param_2,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r2;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  uint in_fpscr;
  undefined4 uStack_cd4;
  undefined4 *puStack_cd0;
  int iStack_ccc;
  uint uStack_cc8;
  int iStack_cb0;
  int iStack_cac;
  undefined4 *puStack_ca8;
  undefined4 auStack_ca0 [257];
  int iStack_89c;
  int iStack_898;
  int iStack_894;
  int iStack_890;
  undefined1 uStack_84c;

  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  if (param_4 != 3) {
    if (param_2 == 5) {
      if (*param_1 != param_1[8]) goto LAB_41b8481e;
      bVar9 = param_1[1] == param_1[9];
    }
    else {
      bVar9 = param_2 == 4;
    }
    if (((((bVar9) && (iVar6 = *param_1, iVar6 == param_1[6])) &&
         (iStack_894 = param_1[2], iStack_894 == param_1[4])) &&
        ((iVar1 = param_1[1], iVar1 == param_1[3] &&
         (iStack_890 = param_1[5], iStack_890 == param_1[7])))) &&
       ((iVar6 < iStack_894 && (iVar1 < iStack_890)))) {
      iStack_890 = iStack_890 + -1;
      iStack_894 = iStack_894 + -1;
      iStack_89c = iVar6;
      iStack_898 = iVar1;
      (**(code **)(*(int *)this + 0x14))(this,&iStack_89c,1);
      return;
    }
  }
LAB_41b8481e:
  iVar1 = *(int *)(this + 0x10);
  iVar6 = FUN_41b7defe(this);
  FUN_41b861e2(this);
  if ((param_4 != 3) && (FUN_41b86224(this), *(int *)(iVar6 + 0x198) != 0)) {
    FUN_41b85198(this);
    iVar2 = *(int *)(iVar1 + 0x11c);
    *(undefined1 *)(iVar2 + 0xa4) = 1;
    uVar4 = extraout_r2;
    if (param_4 == 1) {
      uVar4 = 0;
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 4) = 0;
    if (param_4 != 1) {
      uVar4 = 2;
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x78) = 0;
    *(undefined4 *)(iVar2 + 0x70) = uVar4;
    iStack_89c = VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
    iStack_898 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b75d04(iVar2,&iStack_89c);
    piVar7 = param_1;
    do {
      piVar8 = piVar7 + 2;
      iStack_89c = VectorSignedToFloat(piVar7[2],(byte)(in_fpscr >> 0x16) & 3);
      iStack_898 = VectorSignedToFloat(piVar7[3],(byte)(in_fpscr >> 0x16) & 3);
      FUN_41b75c5c(*(undefined4 *)(iVar1 + 0x11c),&iStack_89c);
      piVar7 = piVar8;
    } while (piVar8 < param_1 + (param_2 + 0x1fffffff) * 2);
    FUN_41b75670(*(undefined4 *)(iVar1 + 0x11c));
    iVar2 = FUN_41b851c2(iVar1,*(int *)(iVar1 + 0x11c) + 0x4c,0);
    puVar3 = (undefined4 *)(iVar6 + 0x19c);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(iVar6 + 0x198);
    }
    iVar2 = 0;
    if (*(char *)(*(int *)(iVar1 + 0x11c) + 0xa4) != '\0') {
      iVar2 = *(int *)(iVar1 + 0x11c) + 0x5c;
    }
    FUN_41b7f9d4(iVar1,iVar2,*puVar3,iVar6 + 0x194,*(undefined4 *)(iVar1 + 0x120));
  }
  if (*(int *)(iVar6 + 0x10c) != 0) {
    iVar2 = param_2 * 2;
    iStack_cac = iVar2;
    if (iVar2 < 0x101) {
      puStack_ca8 = auStack_ca0;
      iStack_cb0 = 0x100;
    }
    else {
      puStack_ca8 = malloc(param_2 << 3);
      iStack_cb0 = iVar2;
    }
    iVar5 = 0;
    puVar3 = puStack_ca8;
    while (iVar5 < iVar2) {
      piVar7 = param_1 + iVar5;
      iVar5 = iVar5 + 1;
      uVar4 = VectorSignedToFloat(*piVar7,(byte)(in_fpscr >> 0x16) & 3);
      *puVar3 = uVar4;
      puVar3 = puVar3 + 1;
    }
    if (param_4 < 4) {
      uStack_cc8 = (uint)*(ushort *)(&DAT_41bd1db4 + param_4 * 2);
    }
    else {
      uStack_cc8 = 0;
    }
    uStack_cd4 = 0;
    puStack_cd0 = puStack_ca8;
    iStack_ccc = param_2;
    if ((int)((uint)*(byte *)(iVar6 + 0x22c) << 0x1e) < 0) {
      FUN_41b850f4(&iStack_89c,iVar6,iVar1 + 0x124,iVar1 + 0x134);
      uStack_84c = (undefined1)((*(byte *)(iVar6 + 0x22c) & 0x3f) >> 5);
      FUN_41b656c0(&iStack_89c,(QVectorPath *)&uStack_cd4);
      FUN_41b8513a(&iStack_89c);
    }
    else {
      QPaintEngineEx::stroke
                ((QPaintEngineEx *)this,(QVectorPath *)&uStack_cd4,(QPen *)(iVar6 + 0x104));
    }
    QVectorPath::~QVectorPath((QVectorPath *)&uStack_cd4);
    if (puStack_ca8 != auStack_ca0) {
      free(puStack_ca8);
    }
  }
  return;
}
