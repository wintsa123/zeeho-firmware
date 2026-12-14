// 功能：实现 averageCharWidth：处理相关业务逻辑；调用 QFontEngine::averageCharWidth，返回处理结果。
// 名称：averageCharWidth
// 地址：0x41b0c8c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::averageCharWidth() const */

undefined4 __thiscall QFontEngine::averageCharWidth(QFontEngine *this)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  undefined4 local_10;

  uVar1 = (**(code **)(*(int *)this + 0x28))(this,0x78);
  (**(code **)(*(int *)this + 0x70))(auStack_20,this,uVar1);
  return local_10;
}
