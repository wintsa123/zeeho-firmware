// 功能：实现 sizeFromContent：检查条件或比较数据并返回判断结果；调用 QDockWidgetLayout::sizeFromContent、minimumTitleWidth、QLayout::parentWidget、QMetaObject::cast、nativeWindowDeco，操作全局量 LAB_418d5278，根据条件分支处理，读写参数对象字段。
// 名称：sizeFromContent
// 地址：0x418d513c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::sizeFromContent(QSize const&, bool) const */

QSize * QDockWidgetLayout::sizeFromContent(QSize *param_1,bool param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  QWidget *this;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  QDockWidgetLayout *this_00;
  uint *in_r2;
  int in_r3;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  this_00 = (QDockWidgetLayout *)(uint)param_2;
  uVar9 = in_r2[1];
  if (this_00[0x10] == (QDockWidgetLayout)0x0) {
    uVar8 = *in_r2;
    uVar3 = minimumTitleWidth(this_00);
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
    if ((int)uVar8 < (int)uVar3) {
      uVar8 = uVar3;
    }
  }
  else {
    uVar3 = minimumTitleWidth(this_00);
    uVar8 = *in_r2 & ~((int)*in_r2 >> 0x1f);
    if ((int)uVar9 < (int)uVar3) {
      uVar9 = uVar3;
    }
  }
  QLayout::parentWidget((QLayout *)this_00);
  this = (QWidget *)QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
  iVar4 = nativeWindowDeco(this_00,SUB41(in_r3,0));
  iVar6 = 0;
  if (in_r3 != 0) {
    if (iVar4 == 0) {
      piVar5 = (int *)QWidget::style(this);
      iVar6 = (**(code **)(*piVar5 + 0x70))(piVar5,0x12,0,this);
    }
    else {
      iVar6 = 0;
    }
  }
  iVar7 = titleHeight(this_00);
  if (iVar4 == 0) {
    iVar7 = iVar7 + iVar6 * 2;
    if (this_00[0x10] == (QDockWidgetLayout)0x0) {
      uVar8 = uVar8 + iVar6 * 2;
      uVar9 = uVar9 + iVar7;
    }
    else {
      uVar8 = uVar8 + iVar7;
      uVar9 = uVar9 + iVar6 * 2;
    }
  }
  if (0xfffffe < (int)uVar9) {
    uVar9 = 0xffffff;
  }
  if (0xfffffe < (int)uVar8) {
    uVar8 = 0xffffff;
  }
  if ((int)*in_r2 < 0) {
    uVar8 = 0xffffffff;
  }
  if ((int)in_r2[1] < 0) {
    uVar9 = 0xffffffff;
  }
  QWidget::getContentsMargins(this,&local_40,&local_3c,&local_38,&local_34);
  QWidget::minimumSize();
  iVar11 = local_2c;
  iVar10 = local_30;
  iVar2 = local_34;
  iVar7 = local_38;
  iVar4 = local_3c;
  iVar6 = local_40;
  QWidget::maximumSize();
  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    iVar10 = -1;
    uVar3 = 0;
  }
  else {
    bVar1 = *(byte *)(*(int *)(*(int *)(this + 4) + 0x40) + 0x44);
    uVar3 = (bVar1 & 0xf) >> 2;
    if ((bVar1 & 1) == 0) {
      iVar10 = -1;
    }
    else {
      iVar10 = iVar10 - (iVar6 + iVar7);
      if (iVar10 == 0) {
        iVar10 = -1;
      }
    }
    if ((bVar1 & 2) != 0) {
      iVar11 = iVar11 - (iVar4 + iVar2);
      if (iVar11 == 0) {
        iVar11 = -1;
      }
      goto LAB_418d5278;
    }
  }
  iVar11 = -1;
LAB_418d5278:
  if ((int)(uVar3 << 0x1f) < 0) {
    uVar12 = local_30 - (local_40 + local_38);
  }
  else {
    uVar12 = 0xffffff;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    uVar3 = local_2c - (local_34 + local_3c);
  }
  else {
    uVar3 = 0xffffff;
  }
  if ((int)uVar8 <= (int)uVar12) {
    uVar12 = uVar8;
  }
  if ((int)uVar12 < iVar10) {
    *(int *)param_1 = iVar10;
  }
  else {
    *(uint *)param_1 = uVar12;
  }
  if ((int)uVar9 <= (int)uVar3) {
    uVar3 = uVar9;
  }
  if ((int)uVar3 < iVar11) {
    *(int *)(param_1 + 4) = iVar11;
  }
  else {
    *(uint *)(param_1 + 4) = uVar3;
  }
  return param_1;
}
