// 功能：实现 lineNumberForTextPosition：处理相关业务逻辑；调用 QTextEngine::lineNumberForTextPosition、itemize、FUN_41b1e410，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lineNumberForTextPosition
// 地址：0x41b1d754
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::lineNumberForTextPosition(int) */

int __thiscall QTextEngine::lineNumberForTextPosition(QTextEngine *this,int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(this + 0x5c) == 0) {
    itemize(this);
  }
  if (param_1 == *(int *)(*(int *)(*(int *)(this + 0x5c) + 0x34) + 4)) {
    iVar2 = *(int *)(*(int *)this + 4) + -1;
  }
  else {
    for (iVar2 = 0; iVar2 < *(int *)(*(int *)this + 4); iVar2 = iVar2 + 1) {
      iVar1 = FUN_41b1e410(this);
      iVar1 = iVar2 * 0x2c + iVar1;
      if (param_1 < (int)(((*(int *)(iVar1 + 0x28) << 4) >> 4) + *(int *)(iVar1 + 0x20) +
                         (uint)*(ushort *)(iVar1 + 0x24))) {
        return iVar2;
      }
    }
    iVar2 = -1;
  }
  return iVar2;
}
