// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、QString::fromLatin1_helper，使用字符串 "\x01"，并访问全局量 PTR_FUN_418c0ee4_1_41a28ff4，读写参数对象字段。
// 名称：FUN_418c1262
// 地址：0x418c1262
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c1262(QWidgetPrivate *param_1)

{
  undefined4 uVar1;

  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined ***)param_1 = &PTR_FUN_418c0ee4_1_41a28ff4;
  *(undefined4 *)(param_1 + 0x118) = 0x80000000;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 **)(param_1 + 0x104) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x108) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x10c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x128) = 0x80000000;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x158) = 100;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0x80000000;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0x80000000;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 0x168) = 0;
  uVar1 = QString::fromLatin1_helper("\x01",1);
  *(undefined4 *)(param_1 + 0x178) = 0x80000000;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  *(ushort *)(param_1 + 0x194) = *(ushort *)(param_1 + 0x194) & 0xfe00 | 0x50;
  *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  param_1[0x1bc] = (QWidgetPrivate)((byte)param_1[0x1bc] & 0xfe);
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  return param_1;
}
