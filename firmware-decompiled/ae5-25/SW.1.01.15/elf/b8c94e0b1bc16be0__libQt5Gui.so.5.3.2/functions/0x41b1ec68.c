// 功能：实现 previousCursorPosition：处理相关业务逻辑；调用 QTextLayout::previousCursorPosition、QTextEngine::attributes、QTextBlock::isValid、QTextBlock::length、QTextEngine::atSpace，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：previousCursorPosition
// 地址：0x41b1ec68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::previousCursorPosition(int, QTextLayout::CursorMode) const */

int __thiscall QTextLayout::previousCursorPosition(QTextLayout *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = QTextEngine::attributes(*(QTextEngine **)this);
  iVar2 = QTextBlock::isValid((QTextBlock *)(*(int *)this + 0x28));
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)this + 0x5c) + 0x34) + 4);
  }
  else {
    iVar2 = QTextBlock::length((QTextBlock *)(*(int *)this + 0x28));
    iVar2 = iVar2 + -1;
  }
  if (((iVar1 != 0) && (0 < param_1)) && (param_1 <= iVar2)) {
    if (param_3 != 0) {
      do {
        iVar1 = param_1 + -1;
        iVar2 = QTextEngine::atSpace(*(int *)this);
        if (iVar2 == 0) {
          iVar2 = QTextEngine::atWordSeparator(*(int *)this);
          if (iVar2 != 0) {
            while( true ) {
              if (iVar1 == 0) {
                return 0;
              }
              iVar2 = QTextEngine::atWordSeparator(*(int *)this);
              if (iVar2 == 0) break;
              iVar1 = iVar1 + -1;
            }
            return iVar1;
          }
          while( true ) {
            iVar1 = param_1;
            if (iVar1 == 0) {
              return 0;
            }
            iVar2 = QTextEngine::atSpace(*(int *)this);
            if (iVar2 != 0) break;
            iVar2 = QTextEngine::atWordSeparator(*(int *)this);
            param_1 = iVar1 + -1;
            if (iVar2 != 0) {
              return iVar1;
            }
          }
          return iVar1;
        }
        param_1 = iVar1;
      } while (iVar1 != 0);
      return 0;
    }
    do {
      param_1 = param_1 + -1;
      if (param_1 == 0) {
        return 0;
      }
    } while (-1 < (int)((uint)*(byte *)(iVar1 + param_1) << 0x1f));
  }
  return param_1;
}
