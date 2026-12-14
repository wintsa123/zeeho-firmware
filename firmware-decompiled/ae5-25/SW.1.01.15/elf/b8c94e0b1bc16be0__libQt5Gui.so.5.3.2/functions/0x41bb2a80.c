// 功能：实现 spacing：处理相关业务逻辑；调用 QGridLayoutEngine::spacing，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：spacing
// 地址：0x41bb2a80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::spacing(Qt::Orientation, QAbstractLayoutStyleInfo const*) const */

undefined4 __thiscall QGridLayoutEngine::spacing(QGridLayoutEngine *this,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = (uint)(param_2 == 2);
  if (*(int *)(this + (uVar1 + 1) * 8 + 4) != 1) {
    uVar2 = (**(code **)(*param_3 + 0x10))(param_3);
    if (*(int *)(this + uVar1 * 8 + 0xc) != 1) {
      *(undefined4 *)(this + uVar1 * 8 + 8) = uVar2;
      *(undefined4 *)(this + uVar1 * 8 + 0xc) = 2;
    }
  }
  return *(undefined4 *)(this + (uVar1 + 1) * 8);
}
