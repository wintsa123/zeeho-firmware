// 功能：重排入口图标控件：遍历入口名列表，在 QMap<QString,SpHomeIcon*> 中查找并设置每个部件几何。
// 名称：reposWidgets
// 地址：0x41e9d142
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::reposWidgets(QList<QString> const&) */

void __thiscall IconGrid::reposWidgets(IconGrid *this,QList *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = *(int *)param_1;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
    iVar1 = QMapData<QString,SpHomeIcon*>::findNode
                      (*(QMapData<QString,SpHomeIcon*> **)(this + 0x3c),
                       (QString *)(iVar1 + 0x10 + (*(int *)(iVar1 + 8) + iVar2) * 4));
    if ((iVar1 != 0) && (*(QRect **)(iVar1 + 0x10) != (QRect *)0x0)) {
      QWidget::setGeometry(*(QRect **)(iVar1 + 0x10));
    }
    iVar2 = iVar2 + 1;
  }
  return;
}
