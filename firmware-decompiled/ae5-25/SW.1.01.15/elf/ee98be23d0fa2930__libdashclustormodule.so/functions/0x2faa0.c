// 功能：功能未能确认；可见对 QString、__aeabi_ldivmod 的调用。
// 名称：transFormTime
// 地址：0x2faa0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::transFormTime(long long, QString&) */

void Api_BtPhone::transFormTime(longlong param_1,QString *param_2)

{
  QString *this;
  int iVar1;
  int in_r3;
  undefined4 *puVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  QString *in_stack_00000000;
  undefined4 uVar7;
  QString aQStack_26 [2];

  this = aQStack_26 + -6;
  puVar2 = *(undefined4 **)in_stack_00000000;
  if (puVar2 != &QArrayData::shared_null) {
    *(undefined4 **)in_stack_00000000 = &QArrayData::shared_null;
    param_1 = CONCAT44(puVar2,(int)param_1);
    QString::~QString(this);
  }
  iVar5 = 3;
  iVar4 = 0xe10;
  do {
    iVar1 = __aeabi_ldivmod(param_2,in_r3,iVar4,iVar4 >> 0x1f,param_1);
    uVar7 = (undefined4)param_1;
    QtPrivate::RefCount::ref(*(RefCount **)in_stack_00000000);
    QString::operator+=(this,iVar1 / 10 + 0x30U & 0xff,iVar1 * 0x66666667);
    QString::operator=(in_stack_00000000,this);
    QString::~QString(this);
    param_1 = CONCAT44(*(RefCount **)in_stack_00000000,uVar7);
    QtPrivate::RefCount::ref(*(RefCount **)in_stack_00000000);
    QString::operator+=(this,iVar1 % 10 + 0x30U & 0xff,iVar1 * 0x66666667);
    QString::operator=(in_stack_00000000,this);
    QString::~QString(this);
    if (0x3b < iVar4) {
      param_1 = CONCAT44(*(RefCount **)in_stack_00000000,(int)param_1);
      QtPrivate::RefCount::ref(*(RefCount **)in_stack_00000000);
      QString::operator+=(this,0x3a);
      QString::operator=(in_stack_00000000,this);
      pQVar3 = (QString *)(iVar4 * iVar1);
      QString::~QString(this);
      bVar6 = param_2 < pQVar3;
      param_2 = param_2 + -(int)pQVar3;
      in_r3 = (in_r3 - ((int)pQVar3 >> 0x1f)) - (uint)bVar6;
    }
    iVar4 = __aeabi_idiv(iVar4,0x3c);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
