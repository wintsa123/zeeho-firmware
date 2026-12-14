// 功能：实现 transpose：处理相关业务逻辑；调用 QGridLayoutItem::transpose，读写参数对象字段，返回处理结果。
// 名称：transpose
// 地址：0x41bb27e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::transpose() */

void __thiscall QGridLayoutItem::transpose(QGridLayoutItem *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = uVar1;
  return;
}
