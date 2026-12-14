// 功能：实现 xHeight：处理相关业务逻辑；调用 QFontEngine::xHeight，返回处理结果。
// 名称：xHeight
// 地址：0x41b0c8a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::xHeight() const */

undefined4 __thiscall QFontEngine::xHeight(QFontEngine *this)

{
  undefined4 uVar1;
  undefined1 auStack_20 [12];
  undefined4 local_14;

  uVar1 = (**(code **)(*(int *)this + 0x28))(this,0x78);
  (**(code **)(*(int *)this + 0x70))(auStack_20,this,uVar1);
  return local_14;
}
