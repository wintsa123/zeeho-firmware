// 功能：实现 redirected：处理相关业务逻辑；调用 QWidget::redirected，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：redirected
// 地址：0x418804dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::redirected(QPoint*) const */

int __thiscall QWidget::redirected(QWidget *this,QPoint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = *(int *)(this + 4);
  iVar3 = *(int *)(iVar1 + 0x58);
  if (param_1 != (QPoint *)0x0) {
    if (iVar3 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0xe0);
      *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0xdc);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
  }
  return iVar3;
}
