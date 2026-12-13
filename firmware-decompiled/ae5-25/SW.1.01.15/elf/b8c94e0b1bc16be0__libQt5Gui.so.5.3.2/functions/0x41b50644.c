// 功能：QGlyphRun：设置 GlyphIndexes。
// 名称：setGlyphIndexes
// 地址：0x41b50644
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setGlyphIndexes(QVector<unsigned int> const&) */

void QGlyphRun::setGlyphIndexes(QVector *param_1)

{
  int *in_r1;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_1c [2];

  local_1c[0] = in_r1;
  detach((QGlyphRun *)param_1);
  iVar4 = *(int *)param_1;
  if (*in_r1 != *(int *)(iVar4 + 4)) {
    FUN_41af53a2(local_1c);
    piVar1 = *(int **)(iVar4 + 4);
    *(int **)(iVar4 + 4) = local_1c[0];
    local_1c[0] = piVar1;
    FUN_41af537c(local_1c);
  }
  iVar2 = *in_r1;
  iVar4 = *(int *)param_1;
  uVar3 = *(undefined4 *)(iVar2 + 4);
  *(int *)(iVar4 + 0x24) = *(int *)(iVar2 + 0xc) + iVar2;
  *(undefined4 *)(iVar4 + 0x28) = uVar3;
  return;
}
