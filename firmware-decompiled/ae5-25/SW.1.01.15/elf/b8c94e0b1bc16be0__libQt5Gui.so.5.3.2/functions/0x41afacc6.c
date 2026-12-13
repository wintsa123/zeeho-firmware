// 功能：功能未能确认；可见函数指针操作。
// 名称：devicePixelRatio
// 地址：0x41afacc6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::devicePixelRatio() const */

undefined4 __thiscall QPixmap::devicePixelRatio(QPixmap *this)

{
  undefined4 uVar1;

  if (*(int **)(this + 0xc) == (int *)0x0) {
    return 0x3f800000;
  }
                    /* WARNING: Could not recover jumptable at 0x41afacce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0xc) + 0x48))();
  return uVar1;
}
