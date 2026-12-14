// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、QGlyphRun::QGlyphRun、FUN_41ad6ab4、FUN_41b1e70e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b22c9a
// 地址：0x41b22c9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b22c9a(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QGlyphRun *pQVar4;
  QGlyphRun *this;
  int iVar5;
  QGlyphRun *pQVar6;
  int local_24;

  pQVar4 = (QGlyphRun *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  local_24 = param_2;
  uVar1 = QListData::detach_grow(param_1,(int)&local_24);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar5 = iVar2 + local_24;
  pQVar6 = pQVar4;
  for (this = (QGlyphRun *)(iVar3 + iVar2 * 4); (QGlyphRun *)(iVar3 + iVar5 * 4) != this;
      this = this + 4) {
    QGlyphRun::QGlyphRun(this,pQVar6);
    pQVar6 = pQVar6 + 4;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  pQVar4 = pQVar4 + local_24 * 4;
  for (pQVar6 = (QGlyphRun *)(iVar2 + 0x10 + (param_3 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (QGlyphRun *)(iVar2 + 0x10 + iVar3 * 4) != pQVar6; pQVar6 = pQVar6 + 4) {
    QGlyphRun::QGlyphRun(pQVar6,pQVar4);
    pQVar4 = pQVar4 + 4;
  }
  iVar2 = FUN_41ad6ab4(uVar1);
  if (iVar2 == 0) {
    FUN_41b1e70e(uVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}
