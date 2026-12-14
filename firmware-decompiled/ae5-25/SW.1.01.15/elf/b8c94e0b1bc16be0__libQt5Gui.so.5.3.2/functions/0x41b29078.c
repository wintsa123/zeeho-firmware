// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QColor::alpha、QColor::name、FUN_41ae827e、FUN_41ae346c、QColor::alphaF，使用字符串 "transparent"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b29078
// 地址：0x41b29078
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b29078(int *param_1,QColor *param_2)

{
  int iVar1;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined2 uVar5;
  undefined4 *local_44;
  QRegExp aQStack_40 [4];
  undefined4 local_3c;
  QString aQStack_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  char *pcStack_2c;

  ppuVar2 = &local_30;
  *param_1 = (int)&QArrayData::shared_null;
  iVar1 = QColor::alpha(param_2);
  if (iVar1 == 0xff) {
    QColor::name();
    puVar3 = (undefined4 *)*param_1;
    *param_1 = (int)local_30;
    local_30 = puVar3;
  }
  else {
    iVar1 = QColor::alpha(param_2);
    if (iVar1 == 0) {
      FUN_41ae827e(ppuVar2,"transparent");
      FUN_41ae346c(&local_34,pcStack_2c,local_30);
      puVar3 = (undefined4 *)*param_1;
      *param_1 = (int)local_34;
      ppuVar2 = &local_34;
      local_34 = puVar3;
    }
    else {
      fVar4 = (float)QColor::alphaF(param_2);
      QString::number((double)fVar4,(char)aQStack_40,0x66);
      FUN_41ae827e(ppuVar2,"\\.?0*$");
      local_3c = QString::fromLatin1_helper(pcStack_2c,(int)local_30);
      QRegExp::QRegExp((QRegExp *)aQStack_38,&local_3c,1,0);
      local_34 = &QArrayData::shared_null;
      puVar3 = (undefined4 *)QString::replace(aQStack_40,aQStack_38);
      FUN_41ad6ade(&local_34);
      local_44 = (undefined4 *)*puVar3;
      FUN_41ad6a76();
      QRegExp::~QRegExp((QRegExp *)aQStack_38);
      FUN_41ad6ade(&local_3c);
      FUN_41ad6ade(aQStack_40);
      FUN_41ae346c(aQStack_40,"rgba(%1,%2,%3,%4)",0xffffffff);
      iVar1 = QColor::red();
      QString::arg(&local_3c,aQStack_40,iVar1,iVar1 >> 0x1f,0,10,0x20);
      iVar1 = QColor::green();
      QString::arg(aQStack_38,&local_3c,iVar1,iVar1 >> 0x1f,0,10,0x20);
      iVar1 = QColor::blue();
      uVar5 = 0;
      QString::arg(&local_34,aQStack_38,iVar1,iVar1 >> 0x1f,0,10,0x20);
      QString::arg(ppuVar2,&local_34,&local_44,0,CONCAT22(uVar5,0x20));
      puVar3 = (undefined4 *)*param_1;
      *param_1 = (int)local_30;
      local_30 = puVar3;
      FUN_41ad6ade(ppuVar2);
      FUN_41ad6ade(&local_34);
      FUN_41ad6ade(aQStack_38);
      FUN_41ad6ade(&local_3c);
      FUN_41ad6ade(aQStack_40);
      ppuVar2 = &local_44;
    }
  }
  FUN_41ad6ade(ppuVar2);
  return param_1;
}
