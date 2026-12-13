// 功能：QLayoutPrivate：创建 SpacerItem。
// 名称：createSpacerItem
// 地址：0x4187dfc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPrivate::createSpacerItem(QLayout const*, int, int, QSizePolicy::Policy,
   QSizePolicy::Policy) */

undefined4 *
QLayoutPrivate::createSpacerItem
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,char param_5)

{
  undefined4 *puVar1;

  if ((spacerItemFactoryMethod == (code *)0x0) ||
     (puVar1 = (undefined4 *)(*spacerItemFactoryMethod)(), puVar1 == (undefined4 *)0x0)) {
    puVar1 = operator_new(0x24);
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *puVar1 = &PTR__QSpacerItem_41a28584;
    *(byte *)((int)puVar1 + 0x12) = param_4 & 0xf | param_5 << 4;
    QSizePolicy::setControlType((QSizePolicy *)(puVar1 + 4),1);
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0xffffffff;
    puVar1[8] = 0xffffffff;
  }
  return puVar1;
}
