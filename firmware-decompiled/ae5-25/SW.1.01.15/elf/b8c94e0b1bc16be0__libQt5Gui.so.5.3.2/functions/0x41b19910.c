// 功能：实现 formatIndex：转换、编码或序列化数据；调用 QTextEngine::formatIndex、FUN_41b1d96e、FUN_41b1df90、QTextFormatCollection::indexForFormat、QTextBlock::length，根据条件分支处理，返回处理结果。
// 名称：formatIndex
// 地址：0x41b19910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::formatIndex(QScriptItem const*) const */

undefined4 __thiscall QTextEngine::formatIndex(QTextEngine *this,QScriptItem *param_1)

{
  QTextFormat *pQVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  piVar5 = *(int **)(this + 0x6c);
  if ((piVar5 != (int *)0x0) && (*(int *)(piVar5[3] + 4) != 0)) {
    pQVar1 = (QTextFormat *)FUN_41b1d96e();
    FUN_41b1df90(*(undefined4 *)(this + 0x5c));
    uVar3 = QTextFormatCollection::indexForFormat(pQVar1);
    return uVar3;
  }
  iVar6 = *(int *)(this + 0x28);
  if (iVar6 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)param_1;
    if ((piVar5 != (int *)0x0) && (*piVar5 <= (int)uVar4)) {
      if ((int)uVar4 < *piVar5 + *(int *)(piVar5[1] + 4)) {
        iVar2 = QTextBlock::length((QTextBlock *)(this + 0x28));
        if (**(int **)(this + 0x6c) <= iVar2) {
          iVar2 = **(int **)(this + 0x6c);
        }
        uVar4 = iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f);
      }
      else {
        uVar4 = uVar4 - *(int *)(piVar5[1] + 4);
      }
    }
    iVar2 = QTextBlock::position((QTextBlock *)(this + 0x28));
    iVar2 = FUN_41b1da8e(iVar6 + 0x98,iVar2 + uVar4,0);
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x98) + iVar2 * 0x20 + 0x1c);
  }
  return uVar3;
}
