// 功能：实现 invalidateBuffer：处理相关业务逻辑；调用 QWidgetPrivate::invalidateBuffer、QWidget::window、FUN_41874a5e、FUN_41876a38、clipRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：invalidateBuffer
// 地址：0x41876016
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::invalidateBuffer(QRect const&) */

void __thiscall QWidgetPrivate::invalidateBuffer(QWidgetPrivate *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  QWidget *this_00;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  QRegion aQStack_28 [16];

  this_00 = *(QWidget **)(this + 4);
  iVar1 = QWidget::window(this_00);
  iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_41874a5e(this_00,iVar1);
  if ((iVar2 == 0) && (iVar2 = FUN_41876a38(param_1), iVar2 == 0)) {
    local_38 = *(undefined4 *)param_1;
    uStack_34 = *(undefined4 *)(param_1 + 4);
    uStack_30 = *(undefined4 *)(param_1 + 8);
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    clipRect();
    FUN_41876a8a((QRect *)&local_38,aQStack_28);
    iVar2 = FUN_41876a38((QRect *)&local_38);
    if (iVar2 == 0) {
      if (((*(int *)(this + 0x68) == 0) && (iVar2 = *(int *)(this + 0x40), iVar2 != 0)) &&
         (*(char *)(iVar2 + 0x44) < '\0')) {
        QRegion::QRegion(aQStack_28,(QRegion *)(iVar2 + 0x20));
        QRegion::operator&=(aQStack_28,(QRect *)&local_38);
        iVar2 = QRegion::isEmpty();
        if (iVar2 == 0) {
          FUN_41875c54(*(undefined4 *)(iVar1 + 4),aQStack_28,this_00,1,1);
        }
        QRegion::~QRegion(aQStack_28);
      }
      else {
        FUN_41875eb8(*(undefined4 *)(iVar1 + 4),(QRect *)&local_38,this_00,1,1);
      }
    }
  }
  return;
}
