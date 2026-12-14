// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QFile::open、QIODevice::readLine、QByteArray::chop、QByteArray::toLongLong，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41559d62
// 地址：0x41559d62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41559d62(QString *param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int local_44;
  int local_40;
  QByteArray aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  QFile aQStack_30 [12];

  QFile::QFile(aQStack_30,param_1);
  iVar1 = QFile::open(aQStack_30,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    QIODevice::readLine(CONCAT44(aQStack_30,(QByteArray *)&local_44));
    QByteArray::chop((QByteArray *)&local_44,1);
    QIODevice::readLine(CONCAT44(aQStack_30,(QByteArray *)&local_40));
    QByteArray::chop((QByteArray *)&local_40,1);
    QIODevice::readLine(CONCAT44(aQStack_30,aQStack_3c));
    QByteArray::chop(aQStack_3c,1);
    if ((*(int *)(local_44 + 4) == 0) || (*(int *)(local_40 + 4) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar3 = QByteArray::toLongLong((QByteArray *)&local_44,(bool *)0x0,10);
      if (param_2 != (undefined8 *)0x0) {
        *param_2 = uVar3;
      }
      if (param_4 != (undefined4 *)0x0) {
        FUN_415174e8(&local_38,(QByteArray *)&local_40);
        uVar2 = *param_4;
        *param_4 = local_38;
        local_38 = uVar2;
        FUN_414d7bdc(&local_38);
      }
      if (param_3 != (undefined4 *)0x0) {
        FUN_415174e8(&local_34,aQStack_3c);
        uVar2 = *param_3;
        *param_3 = local_34;
        local_34 = uVar2;
        FUN_414d7bdc(&local_34);
      }
      if ((int)((ulonglong)uVar3 >> 0x20) < (int)(uint)((int)uVar3 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    FUN_414d7bbc(aQStack_3c);
    FUN_414d7bbc((QByteArray *)&local_40);
    FUN_414d7bbc((QByteArray *)&local_44);
  }
  QFile::~QFile(aQStack_30);
  return uVar2;
}
