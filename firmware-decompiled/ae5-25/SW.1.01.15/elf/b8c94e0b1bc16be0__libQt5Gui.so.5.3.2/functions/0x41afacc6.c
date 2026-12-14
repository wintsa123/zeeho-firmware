// 功能：实现 devicePixelRatio：处理相关业务逻辑；调用 QPixmap::devicePixelRatio，根据条件分支处理，读写参数对象字段，返回处理结果。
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
