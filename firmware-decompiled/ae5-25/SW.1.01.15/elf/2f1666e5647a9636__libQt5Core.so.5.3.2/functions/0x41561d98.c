// 功能：读取 QResource 的尺寸。
// 名称：size
// 地址：0x41561d98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::size() const */

undefined8 __thiscall QResource::size(QResource *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_41561984(iVar1);
  return *(undefined8 *)(iVar1 + 0x18);
}
