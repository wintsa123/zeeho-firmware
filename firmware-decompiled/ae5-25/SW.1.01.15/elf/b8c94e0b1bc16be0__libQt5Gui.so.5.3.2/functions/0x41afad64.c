// 功能：实现 hasAlphaChannel：检查条件或比较数据并返回判断结果；调用 QPixmap::hasAlphaChannel，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hasAlphaChannel
// 地址：0x41afad64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::hasAlphaChannel() const */

void __thiscall QPixmap::hasAlphaChannel(QPixmap *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41afad60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x34))();
  return;
}
