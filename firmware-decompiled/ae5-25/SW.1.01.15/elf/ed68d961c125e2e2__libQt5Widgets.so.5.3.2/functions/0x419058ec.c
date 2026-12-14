// 功能：实现 flashScrollBars：处理相关业务逻辑；调用 QAbstractScrollAreaPrivate::flashScrollBars、QWidget::style、FUN_418f183a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：flashScrollBars
// 地址：0x419058ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::flashScrollBars() */

void QAbstractScrollAreaPrivate::flashScrollBars(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QWidget::style(*(QWidget **)(in_r0 + 0x130));
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,*(undefined4 *)(in_r0 + 0x130),0);
  if ((*(int *)(in_r0 + 0x13c) != 1) && ((*(int *)(in_r0 + 0x13c) == 0 || (iVar2 != 0)))) {
    FUN_418f183a(*(undefined4 *)(*(int *)(in_r0 + 0x130) + 4));
  }
  piVar1 = (int *)QWidget::style(*(QWidget **)(in_r0 + 0x134));
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,*(undefined4 *)(in_r0 + 0x134),0);
  if ((*(int *)(in_r0 + 0x138) == 1) || ((*(int *)(in_r0 + 0x138) != 0 && (iVar2 == 0)))) {
    return;
  }
  FUN_418f183a(*(undefined4 *)(*(int *)(in_r0 + 0x134) + 4));
  return;
}
