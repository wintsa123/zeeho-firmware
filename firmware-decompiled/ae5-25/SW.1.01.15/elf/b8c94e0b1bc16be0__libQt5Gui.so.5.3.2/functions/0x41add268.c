// 功能：实现 offscreenSurface：处理相关业务逻辑；调用 QPlatformOffscreenSurface::offscreenSurface，根据条件分支处理，返回处理结果。
// 名称：offscreenSurface
// 地址：0x41add268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformOffscreenSurface::offscreenSurface() const */

int __thiscall QPlatformOffscreenSurface::offscreenSurface(QPlatformOffscreenSurface *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
