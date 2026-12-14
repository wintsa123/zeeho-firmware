// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::maybeBackingStore、QWidget::isAncestorOf、FUN_418744e2、QListData::remove、FUN_4188ad9a，操作全局量 LAB_4188ae5c、LAB_4188ae90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4188ae42
// 地址：0x4188ae42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188ae42(int param_1,QWidget *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QWidget *pQVar4;

  iVar1 = QWidgetPrivate::maybeBackingStore(*(QWidgetPrivate **)(param_2 + 4));
  if (iVar1 != param_1) {
    iVar3 = 0;
LAB_4188ae5c:
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar3 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      pQVar4 = *(QWidget **)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10);
      if (param_2 == pQVar4) {
        if (-1 < iVar3) goto LAB_4188ae90;
      }
      else {
        iVar2 = QWidget::isAncestorOf(param_2,pQVar4);
        if (iVar2 == 0) {
          iVar3 = iVar3 + 1;
          goto LAB_4188ae5c;
        }
        if ((-1 < iVar3) &&
           (iVar3 < *(int *)(*(int *)(param_1 + 0x18) + 0xc) -
                    *(int *)(*(int *)(param_1 + 0x18) + 8))) {
LAB_4188ae90:
          FUN_418744e2(param_1 + 0x18);
          QListData::remove(param_1 + 0x18);
        }
      }
      if (iVar1 != 0) {
        FUN_4188ad9a(iVar1,pQVar4);
      }
      goto LAB_4188ae5c;
    }
  }
  return;
}
