// 功能：QXmlStreamWriter：写入 StartDocument。
// 名称：writeStartDocument
// 地址：0x415d3c94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeStartDocument(QString const&, bool) */

void __thiscall
QXmlStreamWriter::writeStartDocument(QXmlStreamWriter *this,QString *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  QXmlStreamWriter *pQVar4;
  QXmlStreamWriter *local_20;
  QString *local_1c;

  iVar3 = *(int *)this;
  local_20 = this;
  local_1c = param_1;
  FUN_415d39e2(iVar3,0);
  FUN_415d2d64(iVar3,"<?xml version=\"",0xf);
  FUN_415d2bc0(iVar3,param_1);
  if (*(int *)(iVar3 + 0x2c) != 0) {
    FUN_415d2d64(iVar3,"\" encoding=\"",0xc);
    (**(code **)**(undefined4 **)(iVar3 + 0x58))(&local_20);
    pQVar4 = local_20 + *(int *)(local_20 + 0xc);
    (**(code **)**(undefined4 **)(iVar3 + 0x58))(&local_1c);
    FUN_415d2d64(iVar3,pQVar4,*(undefined4 *)(local_1c + 4));
    FUN_414d7bbc(&local_1c);
    FUN_414d7bbc(&local_20);
  }
  if (param_2) {
    uVar2 = 0x14;
    pcVar1 = "\" standalone=\"yes\"?>";
  }
  else {
    uVar2 = 0x13;
    pcVar1 = "\" standalone=\"no\"?>";
  }
  FUN_415d2d64(iVar3,pcVar1,uVar2);
  return;
}
