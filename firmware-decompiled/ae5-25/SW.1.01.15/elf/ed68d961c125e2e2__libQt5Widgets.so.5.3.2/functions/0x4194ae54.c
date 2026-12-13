// 功能：QListWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4194ae54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QListWidget::qt_metacall(QListWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar2 = QListView::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x16) {
      FUN_4194a66a(this,0,iVar2,param_4,puVar4);
    }
LAB_4194ae76:
    return iVar2 + -0x16;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x16) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4194ae76;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (iVar2 == 1) {
        setCurrentRow(this,*(int *)*param_4);
      }
      else if (iVar2 == 2) {
        setSortingEnabled(this,SUB41(*(int *)*param_4,0));
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto LAB_4194aea6;
  }
  param_4 = (undefined4 *)*param_4;
  if (iVar2 == 1) {
    uVar3 = currentRow(this);
  }
  else {
    if (iVar2 == 2) {
      uVar1 = isSortingEnabled(this);
      *(undefined1 *)param_4 = uVar1;
      goto LAB_4194aea6;
    }
    if (iVar2 != 0) goto LAB_4194aea6;
    uVar3 = count(this);
  }
  *param_4 = uVar3;
LAB_4194aea6:
  return iVar2 + -3;
}
