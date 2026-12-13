// 功能：MessageCenter：读取 Iconpath。
// 名称：getIconpath
// 地址：0x174f64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::getIconpath(DIALOG_INFO, QString) */

int MessageCenter::getIconpath(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  QString *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  QString aQStack_34 [4];
  QString *local_30;
  undefined4 local_2c;

  this = (QString *)&local_38;
  QString::QString(this,"");
  QString::QString(aQStack_34,"");
  local_2c = 2;
  local_30 = this;
  QList<QString>::QList(param_1,this,2);
  QString::~QString(aQStack_34);
  QString::~QString(this);
  iVar2 = *(int *)(param_3 + 0xc);
  if (iVar2 == 0x2a) {
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    QString::QString((QString *)&local_48,"%1%2%3");
    QString::QString((QString *)&local_44,&DAT_001a7ae3);
    QString::arg((QString *)&local_40,(QString *)&local_48,(QString *)&local_44,0,0x20);
    QString::arg((QString *)&local_3c,(QString *)&local_40,param_4,0,0x20);
    QString::QString(this,&DAT_001a7b00);
    QString::arg((QString *)&local_5c,(QString *)&local_3c,this,0,0x20);
    uVar3 = *puVar1;
    *puVar1 = local_5c;
    local_5c = uVar3;
    QString::~QString((QString *)&local_5c);
    QString::~QString(this);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)&local_44);
    QString::~QString((QString *)&local_48);
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    QString::QString((QString *)&local_48,"%1%2%3");
    QString::QString((QString *)&local_44,&DAT_001a7ae3);
    QString::arg((QString *)&local_40,(QString *)&local_48,(QString *)&local_44,0,0x20);
    QString::arg((QString *)&local_3c,(QString *)&local_40,param_4,0,0x20);
    QString::QString(this,&DAT_001905b1);
    QString::arg((QString *)&local_58,(QString *)&local_3c,this,0,0x20);
    uVar3 = *puVar1;
    *puVar1 = local_58;
    local_58 = uVar3;
    QString::~QString((QString *)&local_58);
    QString::~QString(this);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)&local_44);
    this = (QString *)&local_48;
  }
  else if (iVar2 == 0x70) {
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    QString::QString((QString *)&local_54,&DAT_001a7b08);
    uVar3 = *puVar1;
    *puVar1 = local_54;
    local_54 = uVar3;
    QString::~QString((QString *)&local_54);
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    this = (QString *)&local_50;
    QString::QString(this,&DAT_001a7b36);
    uVar3 = *puVar1;
    *puVar1 = local_50;
    local_50 = uVar3;
  }
  else if (iVar2 == 0x71) {
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    QString::QString((QString *)&local_4c,&DAT_001a7b64);
    uVar3 = *puVar1;
    *puVar1 = local_4c;
    local_4c = uVar3;
    QString::~QString((QString *)&local_4c);
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    this = (QString *)&local_48;
    QString::QString(this,&DAT_001a7b8f);
    uVar3 = *puVar1;
    *puVar1 = local_48;
    local_48 = uVar3;
  }
  else {
    if (*(int *)(param_3 + 4) != 5) {
      if (*(int *)(param_3 + 4) != 2) {
        return param_1;
      }
      puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
      QString::QString((QString *)&local_3c,&DAT_001a7bbb);
      uVar3 = *puVar1;
      *puVar1 = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
      puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
      QString::QString(this,&DAT_001a7c1a);
      uVar3 = *puVar1;
      *puVar1 = local_38;
      local_38 = uVar3;
      goto LAB_001750f0;
    }
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    QString::QString((QString *)&local_44,&DAT_001a7bbb);
    uVar3 = *puVar1;
    *puVar1 = local_44;
    local_44 = uVar3;
    QString::~QString((QString *)&local_44);
    puVar1 = (undefined4 *)QList<QString>::operator[](param_1);
    this = (QString *)&local_40;
    QString::QString(this,&DAT_001a7bea);
    uVar3 = *puVar1;
    *puVar1 = local_40;
    local_40 = uVar3;
  }
LAB_001750f0:
  QString::~QString(this);
  return param_1;
}
