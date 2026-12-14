// 功能：实现 textFromValue：处理相关业务逻辑；调用 QSpinBox::textFromValue、QWidget::locale、QLocale::toString、FUN_4186e0ca、QLocale::~QLocale，根据条件分支处理，返回处理结果。
// 名称：textFromValue
// 地址：0x418f30ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::textFromValue(int) const */

int QSpinBox::textFromValue(int param_1)

{
  uint uVar1;
  int in_r1;
  uint in_r2;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_28;
  int local_24 [2];

  iVar4 = *(int *)(in_r1 + 4);
  iVar2 = *(int *)(iVar4 + 0x1c0);
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  uVar1 = (int)in_r2 >> 0x1f;
  iStack_28 = param_1;
  local_24[0] = in_r1;
  if (iVar2 == 10) {
    QWidget::locale();
    QLocale::toString(CONCAT44(&iStack_28,(QLocale *)local_24));
    uVar3 = *(undefined4 *)param_1;
    *(int *)param_1 = local_24[0];
    local_24[0] = uVar3;
    FUN_4186e0ca((QLocale *)local_24);
    QLocale::~QLocale((QLocale *)&iStack_28);
    if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x1bc) << 0x1f)) &&
       ((999 < (int)((in_r2 ^ uVar1) - uVar1) || (in_r2 == 0x80000000)))) {
      QWidget::locale();
      uVar3 = QLocale::groupSeparator();
      QString::remove(param_1,uVar3,1);
      QLocale::~QLocale((QLocale *)local_24);
    }
  }
  else {
    QString::number((int)local_24,(in_r2 ^ uVar1) - uVar1);
    uVar3 = *(undefined4 *)param_1;
    *(int *)param_1 = local_24[0];
    local_24[0] = uVar3;
    FUN_4186e0ca((QLocale *)local_24);
    if ((int)in_r2 < 0) {
      QString::insert(param_1,0,0x2d);
    }
  }
  return param_1;
}
