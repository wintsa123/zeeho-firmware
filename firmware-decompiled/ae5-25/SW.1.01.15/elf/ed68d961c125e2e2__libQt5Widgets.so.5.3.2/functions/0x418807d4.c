// 功能：QWidgetPrivate：创建 TLExtra。
// 名称：createTLExtra
// 地址：0x418807d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::createTLExtra() */

void __thiscall QWidgetPrivate::createTLExtra(QWidgetPrivate *this)

{
  undefined4 *puVar1;

  if (*(int *)(this + 0x40) == 0) {
    createExtra(this);
  }
  if (*(int *)(*(int *)(this + 0x40) + 4) == 0) {
    puVar1 = operator_new(0x60);
    puVar1[1] = 0;
    puVar1[2] = &QHashData::shared_null;
    puVar1[5] = &QArrayData::shared_null;
    puVar1[6] = &QArrayData::shared_null;
    puVar1[7] = &QArrayData::shared_null;
    puVar1[8] = &QArrayData::shared_null;
    *(undefined4 **)(*(int *)(this + 0x40) + 4) = puVar1;
    puVar1[0x11] = 0xfffffffe;
    puVar1[0x12] = 0xfffffffe;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x13] = 0;
    *(ushort *)(puVar1 + 0x14) = *(ushort *)(puVar1 + 0x14) & 0xe000 | 0xff;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
  }
  return;
}
