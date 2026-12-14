// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QAbstractItemModel::dropMimeData、FUN_414d5462、QMimeData::data、QDataStream::QDataStream、decodeData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dropMimeData
// 地址：0x4157eb2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&)
    */

undefined4 __thiscall
QAbstractItemModel::dropMimeData
          (QAbstractItemModel *this,int *param_1,int param_3,int param_4,int param_5,
          QModelIndex *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_4c;
  undefined4 local_48;
  QString aQStack_44 [4];
  QDataStream aQStack_40 [28];

  if ((param_1 == (int *)0x0) || (1 < param_3 - 1U)) {
    uVar2 = 0;
  }
  else {
    (**(code **)(*(int *)this + 0x60))(&local_4c,this);
    if (*(int *)(local_4c + 0xc) == *(int *)(local_4c + 8)) {
      uVar2 = 0;
    }
    else {
      local_48 = *(undefined4 *)(local_4c + *(int *)(local_4c + 8) * 4 + 0x10);
      FUN_414d5462();
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,&local_48);
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
        if (iVar1 < param_4) {
          param_4 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
        }
        if (param_4 == -1) {
          param_4 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
        }
        if (param_5 == -1) {
          param_5 = 0;
        }
        QMimeData::data(aQStack_44);
        QDataStream::QDataStream(aQStack_40,aQStack_44,1);
        uVar2 = decodeData(this,param_4,param_5,param_6,aQStack_40);
        QDataStream::~QDataStream(aQStack_40);
        FUN_414d7bbc(aQStack_44);
      }
      FUN_414d7bdc(&local_48);
    }
    FUN_414dac86(&local_4c);
  }
  return uVar2;
}
