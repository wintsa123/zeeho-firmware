// 功能：功能未能确认；检查条件 param_2 == 0x1e。
// 名称：sizePoints
// 地址：0x41b77f84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePoints(QPageSize::PageSizeId) */

void __thiscall QPageSize::sizePoints(QPageSize *this,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0x1e) {
    uVar1 = 0xffffffff;
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    uVar1 = (&DAT_41bef374)[param_2 * 10];
    *(undefined4 *)this = (&DAT_41bef370)[param_2 * 10];
  }
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
