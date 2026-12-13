// 功能：QXmlStreamWriter：写入 StartDocument。
// 名称：writeStartDocument
// 地址：0x415d3bc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeStartDocument(QString const&) */

void QXmlStreamWriter::writeStartDocument(QString *param_1)

{
  int in_r1;
  int iVar1;
  QString *pQVar2;
  QString *local_20;
  int local_1c [2];

  iVar1 = *(int *)param_1;
  local_20 = param_1;
  local_1c[0] = in_r1;
  FUN_415d39e2(iVar1,0);
  FUN_415d2d64(iVar1,"<?xml version=\"",0xf);
  FUN_415d2bc0(iVar1);
  if (*(int *)(iVar1 + 0x2c) != 0) {
    FUN_415d2d64(iVar1,"\" encoding=\"",0xc);
    (**(code **)**(undefined4 **)(iVar1 + 0x58))(&local_20);
    pQVar2 = local_20 + *(int *)(local_20 + 0xc);
    (**(code **)**(undefined4 **)(iVar1 + 0x58))(local_1c);
    FUN_415d2d64(iVar1,pQVar2,*(undefined4 *)(local_1c[0] + 4));
    FUN_414d7bbc(local_1c);
    FUN_414d7bbc(&local_20);
  }
  FUN_415d2d64(iVar1,"\"?>",3);
  return;
}
