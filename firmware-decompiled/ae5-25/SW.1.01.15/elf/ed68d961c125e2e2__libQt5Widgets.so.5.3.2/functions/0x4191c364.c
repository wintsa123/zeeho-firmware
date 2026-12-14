// 功能：实现 myComputer：处理相关业务逻辑；调用 QFileSystemModel::myComputer、FUN_4191fd94、QVariant::QVariant、FUN_4186e0ca、FUN_41921c36，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：myComputer
// 地址：0x4191c364
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::myComputer(int) const */

int QFileSystemModel::myComputer(int param_1)

{
  int *piVar1;
  int in_r1;
  int in_r2;
  int iVar2;
  QString aQStack_14 [8];

  if (in_r2 == 0) {
    FUN_4191fd94(aQStack_14);
    ::QVariant::QVariant((QVariant *)param_1,aQStack_14);
    FUN_4186e0ca(aQStack_14);
  }
  else if (in_r2 == 1) {
    iVar2 = param_1;
    piVar1 = (int *)FUN_41921c36(*(int *)(in_r1 + 4) + 0x5c);
    (**(code **)(*piVar1 + 8))(aQStack_14,piVar1,0,*(code **)(*piVar1 + 8),iVar2);
    QIcon::operator_cast_to_QVariant((QIcon *)param_1);
    QIcon::~QIcon((QIcon *)aQStack_14);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
