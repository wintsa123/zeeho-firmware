// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QWidgetItem::sizeHint、FUN_4187ea64、QWidget::maximumSize、QWidget::minimumSize、FUN_418739be，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x4187f318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::sizeHint() const */

void QWidgetItem::sizeHint(void)

{
  int *in_r0;
  int iVar1;
  uint uVar2;
  QWidget *this;
  int *in_r1;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [8];

  *in_r0 = 0;
  in_r0[1] = 0;
  iVar1 = (**(code **)(*in_r1 + 0x20))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)in_r1[2] + 0x38))(&local_28);
    (**(code **)(*(int *)in_r1[2] + 0x3c))(auStack_20);
    FUN_4187ea64(&local_38,&local_28,auStack_20);
    *in_r0 = local_38;
    in_r0[1] = iStack_34;
    QWidget::maximumSize();
    local_28 = *in_r0;
    local_24 = in_r0[1];
    if (local_30 < local_28) {
      local_28 = local_30;
    }
    if (local_2c < local_24) {
      local_24 = local_2c;
    }
    QWidget::minimumSize();
    FUN_4187ea64(&local_38,&local_28,auStack_20);
    *in_r0 = local_38;
    in_r0[1] = iStack_34;
    iVar1 = FUN_418739be(in_r1[2],0x5c);
    if (iVar1 == 0) {
      FUN_4187ee1a(&local_38,*(undefined4 *)(in_r1[2] + 4));
      *in_r0 = local_38;
      in_r0[1] = iStack_34;
    }
    uVar2 = QWidget::sizePolicy((QWidget *)in_r1[2]);
    this = (QWidget *)in_r1[2];
    if ((uVar2 & 0xfffff) >> 0x10 == 0xd) {
      *in_r0 = 0;
    }
    uVar2 = QWidget::sizePolicy(this);
    if ((uVar2 & 0xffffff) >> 0x14 == 0xd) {
      in_r0[1] = 0;
    }
  }
  return;
}
