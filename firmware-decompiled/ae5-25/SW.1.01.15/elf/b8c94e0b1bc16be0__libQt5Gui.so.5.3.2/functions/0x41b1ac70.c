// 功能：QTextEngine：绘制 ItemDecorationList。
// 名称：drawItemDecorationList
// 地址：0x41b1ac70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::drawItemDecorationList(QPainter*, QList<QTextEngine::ItemDecoration> const&) */

QTextEngine * __thiscall
QTextEngine::drawItemDecorationList(QTextEngine *this,QPainter *param_1,QList *param_2)

{
  undefined4 *puVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  if (*(int *)(*(int *)param_2 + 0xc) != *(int *)(*(int *)param_2 + 8)) {
    FUN_41b1e290(&local_28,param_2);
    local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
    for (local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
        local_20 != local_1c; local_20 = local_20 + 1) {
      puVar1 = (undefined4 *)*local_20;
      local_24 = 1;
      do {
        QPainter::setPen(param_1,(QPen *)(puVar1 + 3));
        local_38 = *puVar1;
        local_30 = puVar1[1];
        local_34 = puVar1[2];
        local_2c = local_34;
        QPainter::drawLines(param_1,(QLineF *)&local_38,1);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    this = (QTextEngine *)FUN_41b1da18(&local_28);
  }
  return this;
}
