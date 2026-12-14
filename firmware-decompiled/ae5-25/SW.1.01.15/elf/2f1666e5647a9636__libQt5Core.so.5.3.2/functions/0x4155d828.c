// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::isTextModeEnabled、QIODevice::setTextModeEnabled、SBORROW4、QIODevice::read、QByteArray::fromRawData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155d828
// 地址：0x4155d828
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155d828(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  QString *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  undefined8 uVar9;
  QByteArray aQStack_402c [4];
  undefined1 auStack_4028 [16388];

  iVar1 = QIODevice::isTextModeEnabled((QIODevice *)*param_1);
  if (iVar1 != 0) {
    QIODevice::setTextModeEnabled((QIODevice *)*param_1,false);
  }
  if (param_4 == -1 && param_3 == 0xffffffff) {
    param_3 = 0x4000;
    param_4 = 0;
  }
  else if ((int)(-(uint)(0x4000 < param_3) - param_4) < 0 !=
           (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(0x4000 < param_3)))) {
    param_3 = 0x4000;
    param_4 = 0;
  }
  uVar9 = QIODevice::read((char *)*param_1,CONCAT44(param_4,param_3));
  if ((param_1[7] == 0) || (*(char *)((int)param_1 + 0xa5) != '\0')) {
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    QByteArray::fromRawData((char *)aQStack_402c,(int)auStack_4028);
    uVar2 = QTextCodec::codecForUtfText(aQStack_402c,(QTextCodec *)param_1[7]);
    param_1[7] = uVar2;
    FUN_414d7bbc(aQStack_402c);
    if (param_1[7] == 0) {
      uVar2 = QTextCodec::codecForLocale();
      param_1[0xf] = param_1[0xf] | 1;
      param_1[7] = uVar2;
    }
  }
  if ((int)((ulonglong)uVar9 >> 0x20) < (int)(uint)((int)uVar9 == 0)) {
    iVar1 = 0;
  }
  else {
    this = (QString *)(param_1 + 0x18);
    iVar6 = *(int *)(*(int *)this + 4);
    (**(code **)(*(int *)param_1[7] + 0xc))
              ((QString *)aQStack_402c,(int *)param_1[7],auStack_4028,(int)uVar9,param_1 + 8);
    QString::append(this,(QString *)aQStack_402c);
    FUN_414d7bdc((QString *)aQStack_402c);
    if (iVar1 != 0) {
      QIODevice::setTextModeEnabled((QIODevice *)*param_1,true);
    }
    if ((iVar6 < *(int *)(param_1[0x18] + 4)) && (iVar1 != 0)) {
      iVar3 = FUN_415126f8(this);
      psVar5 = (short *)(iVar3 + iVar6 * 2);
      iVar3 = FUN_415126f8(this);
      psVar7 = (short *)(iVar6 * 2 + iVar3);
      iVar3 = FUN_415126f8(this);
      psVar4 = (short *)(iVar3 + *(int *)(param_1[0x18] + 4) * 2);
      if (psVar7 < psVar4) {
        do {
          psVar8 = psVar7 + 1;
          if (*psVar7 == 0xd) break;
          psVar5 = psVar5 + 1;
          iVar6 = iVar6 + 1;
          psVar7 = psVar8;
        } while (psVar4 != psVar5);
        while (psVar8 < psVar4) {
          if (*psVar8 == 0xd) {
            if (iVar6 < (int)param_1[0x19]) {
              param_1[0x19] = param_1[0x19] + -1;
            }
          }
          else {
            *psVar5 = *psVar8;
            psVar5 = psVar5 + 1;
          }
          iVar6 = iVar6 + 1;
          psVar8 = psVar8 + 1;
        }
      }
      iVar6 = FUN_415126f8(this);
      QString::resize(this,(int)psVar5 - iVar6 >> 1);
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
