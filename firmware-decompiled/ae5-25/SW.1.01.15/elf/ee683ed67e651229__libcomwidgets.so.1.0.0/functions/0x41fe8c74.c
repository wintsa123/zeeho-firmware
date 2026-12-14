// 功能：SpTableList::hightColor() const：以值返回全局 QColor 高亮色（DAT_42005c60 起），供列表自绘项使用。
// 名称：hightColor
// 地址：0x41fe8c74
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::hightColor() const */

SpTableList * __thiscall SpTableList::hightColor(SpTableList *this)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(undefined4 *)this = DAT_42005c60;
  uVar2 = DAT_42005c6c;
  uVar1 = DAT_42005c68;
  *(undefined4 *)(this + 4) = DAT_42005c64;
  *(undefined4 *)(this + 8) = uVar1;
  *(short *)(this + 0xc) = (short)uVar2;
  return this;
}
