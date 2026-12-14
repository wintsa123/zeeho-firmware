// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QItemDelegate::sizeHint、FUN_418cd8be、rect、doLayout、FUN_41876a52，操作全局量 LAB_4194565a，根据条件分支处理，读写参数对象字段。
// 名称：sizeHint
// 地址：0x41945620
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::sizeHint(QStyleOptionViewItem const&, QModelIndex const&) const */

QStyleOptionViewItem * QItemDelegate::sizeHint(QStyleOptionViewItem *param_1,QModelIndex *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QStyleOptionViewItem *in_r2;
  QVariant aQStack_88 [8];
  uint local_80;
  QStyleOptionViewItem aQStack_78 [16];
  QStyleOptionViewItem aQStack_68 [16];
  QStyleOptionViewItem aQStack_58 [16];
  QRect aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;

  FUN_418cd8be(aQStack_88);
  if ((local_80 & 0x3fffffff) == 0) {
    rect(aQStack_78,param_2,(int)in_r2);
    rect(aQStack_68,param_2,(int)in_r2);
    rect(aQStack_58,param_2,(int)in_r2);
    doLayout((QItemDelegate *)param_2,in_r2,(QRect *)aQStack_58,(QRect *)aQStack_78,
             (QRect *)aQStack_68,true);
    QRect::operator|(aQStack_48,(QRect *)aQStack_78);
    QRect::operator|((QRect *)&local_38,aQStack_48);
    FUN_41876a52(param_1,(QRect *)&local_38);
  }
  else {
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x15) {
      puVar2 = (undefined4 *)::QVariant::constData();
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
    }
    else {
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      iVar1 = ::QVariant::convert((int)aQStack_88,(void *)0x15);
      if (iVar1 == 0) {
        *(undefined4 *)param_1 = 0xffffffff;
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        goto LAB_4194565a;
      }
      uVar3 = local_38;
      uVar4 = uStack_34;
    }
    *(undefined4 *)param_1 = uVar3;
    *(undefined4 *)(param_1 + 4) = uVar4;
  }
LAB_4194565a:
  ::QVariant::~QVariant(aQStack_88);
  return param_1;
}
