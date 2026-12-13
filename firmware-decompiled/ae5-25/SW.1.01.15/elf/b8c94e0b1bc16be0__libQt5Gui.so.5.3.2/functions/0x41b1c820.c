// 功能：功能未能确认；可见对 isRightToLeft、width 的调用。
// 名称：leadingSpaceWidth
// 地址：0x41b1c820
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::leadingSpaceWidth(QScriptLine const&) */

undefined4 __thiscall QTextEngine::leadingSpaceWidth(QTextEngine *this,QScriptLine *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((((int)((uint)(byte)param_1[0x2b] << 0x19) < 0) && (-1 < *(int *)(this + 0x38))) &&
     (iVar2 = isRightToLeft(this), iVar2 != 0)) {
    uVar1 = width(this,((*(int *)(param_1 + 0x28) << 4) >> 4) + *(int *)(param_1 + 0x20),
                  (int)*(undefined2 *)(param_1 + 0x24));
    return uVar1;
  }
  return 0;
}
