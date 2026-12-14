// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::append、FUN_414dabfa、QString::QString、FUN_41591d0c，使用字符串 "":"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41592108
// 地址：0x41592108
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41592108(int param_1,QByteArray *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  QByteArray aQStack_34 [4];
  QString aQStack_30 [4];
  QByteArray aQStack_2c [8];

  if ((param_1 != 0) && (*(uint *)(param_1 + 4) >> 1 != 0)) {
    QByteArray::QByteArray(aQStack_34,param_3 << 2,' ');
    uVar5 = 0;
    pcVar1 = "\":";
    if (param_4 == 0) {
      pcVar1 = "\": ";
    }
    pcVar2 = ",";
    if (param_4 == 0) {
      pcVar2 = ",\n";
    }
    while( true ) {
      iVar3 = *(int *)(param_1 + uVar5 * 4 + *(int *)(param_1 + 8));
      iVar4 = param_1 + iVar3;
      QByteArray::operator+=(param_2,aQStack_34);
      QByteArray::append(param_2,'\"');
      if (*(int *)(param_1 + iVar3) << 0x1b < 0) {
        FUN_414dabfa(aQStack_30,iVar4 + 6,(int)*(short *)(iVar4 + 4));
      }
      else {
        QString::QString(aQStack_30,(QChar *)(iVar4 + 8),*(int *)(iVar4 + 4));
      }
      FUN_41591d0c(aQStack_2c,aQStack_30);
      QByteArray::operator+=(param_2,aQStack_2c);
      FUN_414d7bbc(aQStack_2c);
      FUN_414d7bdc(aQStack_30);
      QByteArray::operator+=(param_2,pcVar1);
      FUN_41591ed0(param_1,iVar4,param_2,param_3,param_4);
      uVar5 = uVar5 + 1;
      if (uVar5 == *(uint *)(param_1 + 4) >> 1) break;
      QByteArray::operator+=(param_2,pcVar2);
    }
    if (param_4 == 0) {
      QByteArray::append(param_2,'\n');
    }
    FUN_414d7bbc(aQStack_34);
  }
  return;
}
