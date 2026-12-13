// 功能：构造 QGraphicsProxyWidget 对象。
// 名称：QGraphicsProxyWidget
// 地址：0x419643b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::QGraphicsProxyWidget(QGraphicsItem*, QFlags<Qt::WindowType>) */

QGraphicsProxyWidget * __thiscall
QGraphicsProxyWidget::QGraphicsProxyWidget
          (QGraphicsProxyWidget *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x120);
  *puVar1 = &PTR_FUN_4196061c_1_41a2f02c;
  puVar1[2] = 0;
  puVar1[1] = &QListData::shared_null;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[10] = &QHashData::shared_null;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0x3f800000;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = &QListData::shared_null;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  QTransform::QTransform((QTransform *)(puVar1 + 0x14));
  puVar1[0x27] = 0;
  puVar1[0x23] = &QListData::shared_null;
  puVar1[0x24] = 0;
  puVar1[0x1f] = 0xffffffff;
  puVar1[0x20] = 0xffffffff;
  puVar1[0x21] = 0xffffffff;
  puVar1[0x22] = 0;
  puVar1[0x25] = 0;
  puVar1[0x26] = 0;
  puVar1[0x28] = &QMapDataBase::shared_null;
  *(ushort *)(puVar1 + 0x2b) = *(ushort *)(puVar1 + 0x2b) & 0xf800 | 0x11;
  puVar1[0x2c] = 0xffffffff;
  puVar1[0x2d] = 0;
  puVar1[0x2e] = 0;
  puVar1[0x2f] = 0;
  *puVar1 = &PTR_FUN_419807fc_1_41a2f9c4;
  puVar1[0x29] = 0x800000bf;
  puVar1[0x2a] = 0x300000;
  QPalette::QPalette((QPalette *)(puVar1 + 0x30));
  puVar1[0x32] = 0;
  QFont::QFont((QFont *)(puVar1 + 0x33));
  *(byte *)((int)puVar1 + 0xd9) = *(byte *)((int)puVar1 + 0xd9) & 0xc3;
  puVar1[0x35] = 0;
  puVar1[0x37] = 0;
  puVar1[0x38] = 0;
  *puVar1 = &PTR_FUN_4196624c_1_41a2f164;
  puVar1[0x39] = 0;
  puVar1[0x3a] = 0;
  puVar1[0x3b] = 0;
  *(ushort *)(puVar1 + 0x47) = *(ushort *)(puVar1 + 0x47) & 0x8000;
  *(undefined1 *)(puVar1 + 0x3c) = 0;
  puVar1[0x3d] = 0;
  puVar1[0x3e] = &QListData::shared_null;
  puVar1[0x3f] = 0;
  puVar1[0x40] = 0;
  puVar1[0x41] = 0;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x44] = 0;
  puVar1[0x45] = 0;
  QGraphicsWidget::QGraphicsWidget((QGraphicsWidget *)this,puVar1,param_1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a2f1c8;
  *(undefined ***)(this + 8) = &PTR__QGraphicsProxyWidget_41a2f2b0;
  *(undefined ***)(this + 0x10) = &PTR__QGraphicsProxyWidget_41a2f34c;
  FUN_4196438e(*(undefined4 *)(this + 0xc));
  return this;
}
