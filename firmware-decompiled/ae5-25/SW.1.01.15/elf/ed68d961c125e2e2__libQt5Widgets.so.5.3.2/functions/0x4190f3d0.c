// 功能：实现 selectWordAtPos：查询、读取或获取所需数据；调用 QWidgetLineControl::selectWordAtPos、QTextLayout::previousCursorPosition、moveCursor、QTextLayout::nextCursorPosition、QChar::isSpace_helper，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：selectWordAtPos
// 地址：0x4190f3d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::selectWordAtPos(int) */

void __thiscall QWidgetLineControl::selectWordAtPos(QWidgetLineControl *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_1 + 1;
  if (*(int *)(*(int *)(this + 8) + 4) < param_1 + 1) {
    iVar1 = param_1;
  }
  iVar1 = QTextLayout::previousCursorPosition(this + 0x84,iVar1,1);
  moveCursor(this,iVar1,false);
  iVar1 = QTextLayout::nextCursorPosition(this + 0x84,iVar1,1);
  while (param_1 < iVar1) {
    iVar3 = *(int *)(this + 8);
    iVar4 = iVar1 + -1;
    if ((*(int *)(iVar3 + 4) <= iVar4) ||
       (((uVar2 = (uint)*(ushort *)(iVar3 + iVar4 * 2 + *(int *)(iVar3 + 0xc)), uVar2 != 0x20 &&
         (4 < uVar2 - 9)) &&
        ((uVar2 < 0x80 ||
         (((uVar2 != 0x85 && (uVar2 != 0xa0)) && (iVar3 = QChar::isSpace_helper(uVar2), iVar3 == 0))
         )))))) break;
    iVar1 = iVar4;
  }
  moveCursor(this,iVar1,true);
  return;
}
