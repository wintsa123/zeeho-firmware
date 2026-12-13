// 功能：QPalette：设置 ColorGroup。
// 名称：setColorGroup
// 地址：0x41aeb8e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::setColorGroup(QPalette::ColorGroup, QBrush const&, QBrush const&, QBrush const&, QBrush
   const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&,
   QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush
   const&, QBrush const&, QBrush const&) */

void __thiscall
QPalette::setColorGroup
          (QPalette *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
          undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
          undefined4 param_21)

{
  detach(this);
  setBrush(this,param_2,0,param_3);
  setBrush(this,param_2,1,param_4);
  setBrush(this,param_2,2,param_5);
  setBrush(this,param_2,4,param_6);
  setBrush(this,param_2,5,param_7);
  setBrush(this,param_2,6,param_8);
  setBrush(this,param_2,7,param_9);
  setBrush(this,param_2,9,param_10);
  setBrush(this,param_2,0x10,param_11);
  setBrush(this,param_2,10,param_12);
  setBrush(this,param_2,3,param_13);
  setBrush(this,param_2,8,param_14);
  setBrush(this,param_2,0xb,param_15);
  setBrush(this,param_2,0xc,param_16);
  setBrush(this,param_2,0xd,param_17);
  setBrush(this,param_2,0xe,param_18);
  setBrush(this,param_2,0xf,param_19);
  setBrush(this,param_2,0x12,param_20);
  setBrush(this,param_2,0x13,param_21);
  return;
}
