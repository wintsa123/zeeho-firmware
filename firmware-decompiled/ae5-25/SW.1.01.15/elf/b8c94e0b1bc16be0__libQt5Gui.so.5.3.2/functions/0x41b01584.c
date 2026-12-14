// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QIcon::isNull、QIcon::pixmap、QPixmap::~QPixmap、FUN_41ad6ade，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b01584
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QIcon const&) */

QDataStream * operator<<(QDataStream *param_1,QIcon *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 *local_38 [7];

  if (*(int *)(param_1 + 0x10) < 9) {
    if (*(int *)(param_1 + 0x10) == 8) {
      iVar1 = QIcon::isNull(param_2);
      if (iVar1 == 0) {
        iVar2 = **(int **)param_2;
        iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4);
        QDataStream::operator<<(param_1,iVar3);
        for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
          iVar4 = iVar1 * 0x2c;
          operator<<(param_1,(QPixmap *)
                             (*(int *)(iVar2 + 4) + *(int *)(*(int *)(iVar2 + 4) + 0xc) + iVar4));
          operator<<(param_1,(QString *)
                             (*(int *)(iVar2 + 4) + *(int *)(*(int *)(iVar2 + 4) + 0xc) + iVar4 +
                             0x18));
          operator<<(param_1,(QSize *)(*(int *)(iVar2 + 4) +
                                       *(int *)(*(int *)(iVar2 + 4) + 0xc) + iVar4 + 0x1c));
          QDataStream::operator<<
                    (param_1,*(int *)(*(int *)(iVar2 + 4) + iVar4 +
                                      *(int *)(*(int *)(iVar2 + 4) + 0xc) + 0x24));
          QDataStream::operator<<
                    (param_1,*(int *)(*(int *)(iVar2 + 4) + iVar4 +
                                      *(int *)(*(int *)(iVar2 + 4) + 0xc) + 0x28));
        }
      }
      else {
        QDataStream::operator<<(param_1,0);
      }
    }
    else {
      local_40 = 0x16;
      uStack_3c = 0x16;
      QIcon::pixmap((QPixmap *)local_38,param_2,&local_40,0,1);
      operator<<(param_1,(QPixmap *)local_38);
      QPixmap::~QPixmap((QPixmap *)local_38);
    }
  }
  else {
    iVar1 = QIcon::isNull(param_2);
    if (iVar1 == 0) {
      (**(code **)(*(int *)**(undefined4 **)param_2 + 0x1c))((QString *)local_38);
      operator<<(param_1,(QString *)local_38);
      FUN_41ad6ade((QString *)local_38);
      (**(code **)(*(int *)**(undefined4 **)param_2 + 0x28))
                ((int *)**(undefined4 **)param_2,param_1);
    }
    else {
      local_38[0] = &QArrayData::shared_null;
      operator<<(param_1,(QString *)local_38);
      FUN_41ad6ade((QString *)local_38);
    }
  }
  return param_1;
}
