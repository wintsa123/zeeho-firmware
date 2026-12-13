// 功能：功能未能确认；显示控制接口 aspectRatioMode 通过 LAB_0002f2b4 间接转交，实际处理方法待核。
// 名称：aspectRatioMode
// 地址：0x3b19c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::aspectRatioMode() const */

void __thiscall DisplayControl::aspectRatioMode(DisplayControl *this)

{
  (*(code *)&LAB_0002f2b4)(*(undefined4 *)(this + 8));
  return;
}
