// 功能：实现 itemAt：处理相关业务逻辑；调用 QGridLayoutEngine::itemAt，根据条件分支处理，返回处理结果。
// 名称：itemAt
// 地址：0x41bb2b9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::itemAt(int, int, Qt::Orientation) const */

undefined4 __thiscall
QGridLayoutEngine::itemAt(QGridLayoutEngine *this,uint param_1,uint param_2,int param_4)

{
  uint uVar1;

  uVar1 = param_2;
  if (param_4 == 1) {
    uVar1 = param_1;
    param_1 = param_2;
  }
  if ((param_1 < *(uint *)(this + 0x2c)) && (uVar1 < *(uint *)(this + 0x18))) {
    return *(undefined4 *)
            (*(int *)(this + 4) + (param_1 * ((*(uint *)(this + 0x18) + 2 | 3) - 2) + uVar1) * 4 +
            *(int *)(*(int *)(this + 4) + 0xc));
  }
  return 0;
}
