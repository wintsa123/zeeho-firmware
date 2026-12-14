// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4187f7ea、QGraphicsItem、QGraphicsItem::toGraphicsObject、QMetaObject::className，使用字符串 "QGraphicsItem(0)"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4195eefa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QGraphicsItem*) */

undefined4 operator<<(undefined4 param_1,undefined4 param_2,QGraphicsItem *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined8 local_28;

  if (param_3 == (QGraphicsItem *)0x0) {
    FUN_4187f7ea(param_2,"QGraphicsItem(0)");
  }
  else {
    puVar1 = (undefined4 *)QGraphicsItem::toGraphicsObject(param_3);
    if (puVar1 == (undefined4 *)0x0) {
      pcVar2 = "QGraphicsItem";
    }
    else {
      (**(code **)*puVar1)();
      pcVar2 = (char *)QMetaObject::className();
    }
    FUN_4187f7ea(param_2,pcVar2);
    uVar3 = FUN_4187f7ea(param_2,"(this =");
    uVar3 = FUN_4195f87c(uVar3,param_3);
    uVar3 = FUN_4187f7ea(uVar3,", parent =");
    uVar4 = QGraphicsItem::parentItem(param_3);
    uVar3 = FUN_4195f87c(uVar3,uVar4);
    uVar3 = FUN_4187f7ea(uVar3,", pos =");
    FUN_4195f870(auStack_38,uVar3);
    local_28 = QGraphicsItem::pos(param_3);
    operator<<(auStack_34,auStack_38,&local_28);
    puVar1 = (undefined4 *)FUN_4187f7ea(auStack_34,", z =");
    fVar5 = (float)QGraphicsItem::zValue(param_3);
    QTextStream::operator<<((QTextStream *)*puVar1,fVar5);
    uVar3 = FUN_4187f7d6(puVar1);
    uVar3 = FUN_4187f7ea(uVar3,", flags = ");
    FUN_4195f870(auStack_30,uVar3);
    uVar3 = QGraphicsItem::flags(param_3);
    operator<<(auStack_2c,auStack_30,uVar3);
    FUN_4187f7ea(auStack_2c,")");
    FUN_418749ba(auStack_2c);
    FUN_418749ba(auStack_30);
    FUN_418749ba(auStack_34);
    FUN_418749ba(auStack_38);
  }
  FUN_4195f870(param_1,param_2);
  return param_1;
}
