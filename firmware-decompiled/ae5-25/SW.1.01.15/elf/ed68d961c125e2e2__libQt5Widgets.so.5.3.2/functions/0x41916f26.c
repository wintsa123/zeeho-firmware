// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QPlainTextEdit::inputMethodQuery、QWidget::inputMethodQuery、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，操作全局量 LAB_41916f4e、LAB_41916fe0，根据条件分支处理，读写参数对象字段。
// 名称：inputMethodQuery
// 地址：0x41916f26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::inputMethodQuery(Qt::InputMethodQuery, QVariant) const */

Private * QPlainTextEdit::inputMethodQuery
                    (Private *param_1,int param_2,int param_3,QVariant *param_4)

{
  int iVar1;
  Private *this;
  QVariant *this_00;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 local_60;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30 [2];
  int iStack_28;
  undefined4 local_24;

  this_00 = (QVariant *)&local_60;
  iVar2 = *(int *)(param_2 + 4);
  this = (Private *)local_30;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  if (param_3 == 0x100) {
    QWidget::inputMethodQuery(this);
    goto LAB_41916f4e;
  }
  piVar3 = *(int **)(iVar2 + 0x18c);
  pcVar4 = *(code **)(*piVar3 + 0x44);
  ::QVariant::QVariant((QVariant *)&local_40,param_4);
  (*pcVar4)(this,piVar3,param_3,(QVariant *)&local_40);
  std::swap<QVariant::Private>(param_1,this);
  ::QVariant::~QVariant((QVariant *)this);
  ::QVariant::~QVariant((QVariant *)&local_40);
  iVar2 = FUN_4191774c(iVar2);
  iVar1 = ::QVariant::type();
  if (iVar1 == 0x14) {
    ::QVariant::toRectF();
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    FUN_418910dc((QVariant *)&local_40,&local_50);
    local_30[0] = local_40 - iVar2;
    iStack_28 = local_38 - iVar2;
    local_24 = local_34;
LAB_41916fe0:
    ::QVariant::QVariant(this_00,(QRect *)this);
    this = (Private *)this_00;
  }
  else {
    iVar1 = ::QVariant::type();
    if (iVar1 == 0x1a) {
      local_60 = ::QVariant::toPointF();
      FUN_4187399e(&local_50,&local_60);
    }
    else {
      iVar1 = ::QVariant::type();
      if (iVar1 == 0x13) {
        ::QVariant::toRect();
        local_30[0] = local_40 - iVar2;
        iStack_28 = local_38 - iVar2;
        this_00 = (QVariant *)&local_50;
        local_24 = local_34;
        goto LAB_41916fe0;
      }
      iVar1 = ::QVariant::type();
      if (iVar1 != 0x19) {
        return param_1;
      }
      ::QVariant::toPoint();
    }
    local_40 = local_50 - iVar2;
    local_3c = local_4c;
    ::QVariant::QVariant((QVariant *)this,(QPoint *)&local_40);
  }
LAB_41916f4e:
  std::swap<QVariant::Private>(param_1,this);
  ::QVariant::~QVariant((QVariant *)this);
  return param_1;
}
