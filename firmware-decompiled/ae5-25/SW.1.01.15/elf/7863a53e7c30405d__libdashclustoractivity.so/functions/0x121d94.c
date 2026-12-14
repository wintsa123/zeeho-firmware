// 功能：PhoneBookListModel::data：索引有效且行号未越界时按角色返回数据——0x101 从电话类型列表（+0x14）取 int（越界默认 1），0x102/0x103/0x104 分别从 +0x10/+8/+0xc 的 QString 列表取值，0x105/0x107 取对象布尔标志 +0x24/+0x25，0x106 从 +0x1c 列表取字节布尔；其他角色或越界返回无效 QVariant。
// 名称：data
// 地址：0x121d94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::data(QModelIndex const&, int) const */

QModelIndex * PhoneBookListModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  QString *pQVar3;
  QModelIndex *in_r2;
  undefined4 in_r3;
  int iVar4;
  undefined4 *local_1c;

  local_1c = (undefined4 *)param_2;
  iVar1 = QModelIndex::isValid(in_r2);
  if ((iVar1 == 0) || (iVar1 = *(int *)in_r2, *(int *)(param_2 + 0x20) < iVar1)) {
switchD_00121dcc_default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  switch(in_r3) {
  case 0x101:
    iVar4 = *(int *)(param_2 + 0x14);
    if (iVar1 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) {
      iVar1 = **(int **)(iVar4 + (*(int *)(iVar4 + 8) + iVar1) * 4 + 0x10);
    }
    else {
      iVar1 = 1;
    }
    QVariant::QVariant((QVariant *)param_1,iVar1);
    return param_1;
  case 0x102:
    iVar4 = *(int *)(param_2 + 0x10);
    pQVar3 = (QString *)&local_1c;
    local_1c = &QArrayData::shared_null;
    if (iVar1 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) {
      pQVar3 = (QString *)(iVar4 + 0x10 + (iVar1 + *(int *)(iVar4 + 8)) * 4);
    }
    QVariant::QVariant((QVariant *)param_1,pQVar3);
    break;
  case 0x103:
    iVar4 = *(int *)(param_2 + 8);
    pQVar3 = (QString *)&local_1c;
    local_1c = &QArrayData::shared_null;
    if (iVar1 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) {
      pQVar3 = (QString *)(iVar4 + 0x10 + (iVar1 + *(int *)(iVar4 + 8)) * 4);
    }
    QVariant::QVariant((QVariant *)param_1,pQVar3);
    break;
  case 0x104:
    iVar4 = *(int *)(param_2 + 0xc);
    pQVar3 = (QString *)&local_1c;
    local_1c = &QArrayData::shared_null;
    if (iVar1 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) {
      pQVar3 = (QString *)(iVar4 + 0x10 + (iVar1 + *(int *)(iVar4 + 8)) * 4);
    }
    QVariant::QVariant((QVariant *)param_1,pQVar3);
    break;
  case 0x105:
    uVar2 = *(undefined1 *)(param_2 + 0x24);
    goto LAB_00121e82;
  case 0x106:
    iVar4 = *(int *)(param_2 + 0x1c);
    if (iVar1 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) {
      uVar2 = *(undefined1 *)(iVar4 + (*(int *)(iVar4 + 8) + iVar1) * 4 + 0x10);
    }
    else {
      uVar2 = 0;
    }
    goto LAB_00121e82;
  case 0x107:
    uVar2 = *(undefined1 *)(param_2 + 0x25);
LAB_00121e82:
    QVariant::QVariant((QVariant *)param_1,(bool)uVar2);
    return param_1;
  default:
    goto switchD_00121dcc_default;
  }
  QString::~QString((QString *)&local_1c);
  return param_1;
}
