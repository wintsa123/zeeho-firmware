// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41579b16、FUN_4155acee、FUN_4155be20、FUN_4155be26、FUN_41579b06，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155be2c
// 地址：0x4155be2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155be2c(int param_1)

{
  int iVar1;
  QIODevice *this;
  int iVar2;
  QString aQStack_24 [8];

  this = *(QIODevice **)(param_1 + 4);
  iVar1 = FUN_41579b16();
  if ((iVar1 != 0) &&
     (((*(int *)(param_1 + 0x90) != 1 || (iVar2 = FUN_4155acee(param_1), iVar2 != 0)) &&
      (*(char *)(param_1 + 0xa4) == '\0')))) {
    *(undefined1 *)(param_1 + 0xa4) = 1;
    FUN_4155be20(param_1);
    FUN_4155be26(param_1);
    FUN_41579b06(param_1);
    if (*(char *)(param_1 + 0x164) != '\0') {
      *(undefined4 *)(param_1 + 0x160) = 1;
      *(undefined4 *)(param_1 + 0x8c) = 1;
      QMetaObject::tr((char *)aQStack_24,(char *)&QProcess::staticMetaObject,0x4167daf3);
      QIODevice::setErrorString(this,aQStack_24);
      FUN_414d7bdc(aQStack_24);
      QProcess::error((QProcess *)this,*(undefined4 *)(param_1 + 0x8c));
    }
    iVar2 = *(int *)(param_1 + 0x90);
    FUN_4155ac3e(param_1);
    if (iVar2 == 2) {
      QIODevice::readChannelFinished(this);
      QProcess::finished((QProcess *)this,*(int *)(param_1 + 0x15c));
      QProcess::finished((QProcess *)this,*(undefined4 *)(param_1 + 0x15c),
                         *(undefined4 *)(param_1 + 0x160));
    }
  }
  return iVar1;
}
