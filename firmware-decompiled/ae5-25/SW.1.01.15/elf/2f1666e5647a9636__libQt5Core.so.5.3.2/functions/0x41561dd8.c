// 功能：功能未能确认；函数体调用了 FUN_41561984。
// 名称：data
// 地址：0x41561dd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::data() const */

undefined4 __thiscall QResource::data(QResource *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_41561984(iVar1);
  return *(undefined4 *)(iVar1 + 0x20);
}
