// 功能：实现 minLeftBearing：处理相关业务逻辑；调用 QFontEngineFT::minLeftBearing、VectorSignedFixedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minLeftBearing
// 地址：0x1b042
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::minLeftBearing() const */

undefined4 __thiscall QFontEngineFT::minLeftBearing(QFontEngineFT *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 0x4f8) == -0x200000) {
    (**(code **)(*(int *)this + 0x9c))();
  }
  uVar1 = VectorSignedFixedToFloat(*(undefined4 *)(this + 0x4f8),0x20,6);
  return uVar1;
}
