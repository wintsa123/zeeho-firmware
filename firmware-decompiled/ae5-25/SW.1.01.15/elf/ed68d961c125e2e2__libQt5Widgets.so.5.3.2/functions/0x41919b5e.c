// 功能：实现 buttonText：处理相关业务逻辑；调用 QMessageBox::buttonText、FUN_41918fc6、QDialogButtonBox::buttons、FUN_418c0236、QMetaObject::tr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：buttonText
// 地址：0x41919b5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::buttonText(int) const */

int QMessageBox::buttonText(int param_1)

{
  int iVar1;
  int in_r1;
  int in_r2;
  bool bVar2;
  int local_24 [2];

  iVar1 = FUN_41918fc6(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    QDialogButtonBox::buttons();
    bVar2 = false;
    if (*(int *)(local_24[0] + 0xc) == *(int *)(local_24[0] + 8)) {
      if (in_r2 == 0x400) {
        bVar2 = true;
      }
      else {
        bVar2 = in_r2 == 1;
      }
    }
    FUN_418c0236(local_24);
    if (bVar2) {
      QMetaObject::tr((char *)param_1,(char *)&QDialogButtonBox::staticMetaObject,0x419aeece);
    }
    else {
      *(undefined4 **)param_1 = &QArrayData::shared_null;
    }
  }
  else {
    QAbstractButton::text();
  }
  return param_1;
}
