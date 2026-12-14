// 功能：实现 scrollChildren：处理相关业务逻辑；调用 QWidgetPrivate::scrollChildren、FUN_4188ac06、FUN_41876bae、FUN_4188ac10、FUN_4188a9ce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：scrollChildren
// 地址：0x41883fde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QWidgetPrivate::scrollChildren(int, int) */

void __thiscall QWidgetPrivate::scrollChildren(QWidgetPrivate *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  QPoint aQStack_6c [8];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  QMoveEvent aQStack_44 [32];

  iVar4 = *(int *)(*(int *)(this + 4) + 4) + 0xc;
  iVar1 = FUN_4188ac06(iVar4);
  if (0 < iVar1) {
    FUN_41876bae(auStack_70,iVar4);
    for (iVar1 = 0; iVar4 = FUN_4188ac06(auStack_70), iVar1 < iVar4; iVar1 = iVar1 + 1) {
      puVar2 = (undefined4 *)FUN_4188ac10(auStack_70,iVar1);
      pQVar3 = (QObject *)FUN_4188a9ce(*puVar2);
      if ((pQVar3 != (QObject *)0x0) && (-1 < *(int *)(*(int *)(pQVar3 + 0x14) + 8) << 0x1f)) {
        QWidget::pos();
        QWidget::pos();
        local_5c = param_1 + local_64;
        local_58 = local_60 + param_2;
        FUN_41876a52(aQStack_44,*(int *)(pQVar3 + 0x14) + 0x10);
        FUN_41876a1c(&local_54,(QPoint *)&local_5c,aQStack_44);
        iVar4 = *(int *)(pQVar3 + 0x14);
        *(undefined4 *)(iVar4 + 0x10) = local_54;
        *(undefined4 *)(iVar4 + 0x14) = local_50;
        *(undefined4 *)(iVar4 + 0x18) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_48;
        iVar4 = FUN_418739be(pQVar3,0x3c);
        if (iVar4 != 0) {
          setWSGeometry(*(QWidgetPrivate **)(pQVar3 + 4));
        }
        setDirtyOpaqueRegion(*(QWidgetPrivate **)(pQVar3 + 4));
        local_5c = local_54;
        local_58 = local_50;
        QMoveEvent::QMoveEvent(aQStack_44,(QPoint *)&local_5c,aQStack_6c);
        QCoreApplication::sendEvent(pQVar3,(QEvent *)aQStack_44);
        QMoveEvent::~QMoveEvent(aQStack_44);
      }
    }
    FUN_4188acf2(auStack_70);
  }
  return;
}
