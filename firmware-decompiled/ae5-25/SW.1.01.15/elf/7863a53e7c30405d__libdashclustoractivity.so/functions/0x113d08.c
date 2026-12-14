// 功能：把毫秒时长格式化为两位数字的时:分:秒文本并累加到输出 QString：每轮按 3600/60/1 秒除数取两位数字并追加分隔冒号。
// 名称：transFormMusicTime
// 地址：0x113d08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* transFormMusicTime(long long, QString&) */

void transFormMusicTime(longlong param_1,QString *param_2)

{
  QString *this;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  QString aQStack_26 [2];

  this = aQStack_26 + -6;
  puVar2 = *(undefined4 **)param_2;
  lVar6 = param_1;
  if (puVar2 != &QArrayData::shared_null) {
    *(undefined4 **)param_2 = &QArrayData::shared_null;
    lVar6 = CONCAT44(puVar2,(int)param_1);
    QString::~QString(this);
  }
  iVar4 = 3;
  iVar3 = 0xe10;
  do {
    iVar1 = __aeabi_ldivmod((int)param_1,(int)((ulonglong)param_1 >> 0x20),iVar3,iVar3 >> 0x1f,lVar6
                           );
    uVar5 = (undefined4)lVar6;
    QtPrivate::RefCount::ref(*(RefCount **)param_2);
    QString::operator+=(this,iVar1 / 10 + 0x30U & 0xff,iVar1 * 0x66666667);
    QString::operator=(param_2,this);
    QString::~QString(this);
    lVar6 = CONCAT44(*(RefCount **)param_2,uVar5);
    QtPrivate::RefCount::ref(*(RefCount **)param_2);
    QString::operator+=(this,iVar1 % 10 + 0x30U & 0xff,iVar1 * 0x66666667);
    QString::operator=(param_2,this);
    QString::~QString(this);
    if (0x3b < iVar3) {
      lVar6 = CONCAT44(*(RefCount **)param_2,(int)lVar6);
      QtPrivate::RefCount::ref(*(RefCount **)param_2);
      QString::operator+=(this,0x3a);
      QString::operator=(param_2,this);
      QString::~QString(this);
      param_1 = param_1 - iVar3 * iVar1;
    }
    iVar3 = __aeabi_idiv(iVar3,0x3c);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
