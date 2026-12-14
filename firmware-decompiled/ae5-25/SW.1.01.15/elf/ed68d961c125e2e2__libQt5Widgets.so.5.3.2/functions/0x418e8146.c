// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QMenu::clear、QWidget::actions、FUN_418ec8be、QWidget::removeAction、FUN_4188acdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：clear
// 地址：0x418e8146
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::clear() */

void QMenu::clear(void)

{
  QWidget *in_r0;
  undefined4 *puVar1;
  int *piVar2;
  int in_r1;
  int iVar3;
  int iVar4;
  int local_14;

  iVar4 = 0;
  local_14 = in_r1;
  QWidget::actions();
  while( true ) {
    if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar4) break;
    puVar1 = (undefined4 *)FUN_418ec8be(&local_14,iVar4);
    QWidget::removeAction(in_r0,(QAction *)*puVar1);
    piVar2 = (int *)FUN_418ec8be(&local_14,iVar4);
    if (in_r0 == *(QWidget **)(*(int *)(*piVar2 + 4) + 8)) {
      piVar2 = (int *)FUN_418ec8be(&local_14,iVar4);
      iVar3 = *(int *)(*(int *)(*piVar2 + 4) + 0x8c);
      if (*(int *)(iVar3 + 0xc) == *(int *)(iVar3 + 8)) {
        piVar2 = (int *)FUN_418ec8be(&local_14,iVar4);
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0x10))();
        }
      }
    }
    iVar4 = iVar4 + 1;
  }
  FUN_4188acdc(&local_14);
  return;
}
