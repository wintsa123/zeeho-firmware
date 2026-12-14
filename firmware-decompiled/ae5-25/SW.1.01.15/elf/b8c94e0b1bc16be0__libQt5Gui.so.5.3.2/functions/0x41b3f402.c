// 功能：实现 select：查询、读取或获取所需数据；调用 QTextCursor::select、FUN_41b3fa9a、clearSelection、FUN_41b3f9e2、movePosition，按多分支选择处理路径，返回处理结果。
// 名称：select
// 地址：0x41b3f402
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::select(QTextCursor::SelectionType) */

void __thiscall QTextCursor::select(QTextCursor *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  QTextCursor *pQStack_18;
  undefined4 uStack_14;

  if ((*(int *)this != 0) &&
     (pQStack_18 = this, uStack_14 = param_2, FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    clearSelection(this);
    FUN_41b3fa9a(this);
    FUN_41b3f9e2((QTextBlock *)&pQStack_18,*(undefined4 *)this);
    switch(param_2) {
    case 0:
      movePosition(this,5,0,1);
      uVar2 = 0xe;
      break;
    case 1:
      movePosition(this,3,0,1);
      uVar2 = 0xd;
      break;
    case 2:
      iVar1 = QTextBlock::length((QTextBlock *)&pQStack_18);
      if (iVar1 == 1) {
        return;
      }
      movePosition(this,4,0,1);
      iVar1 = movePosition(this,6,0,1);
      if (iVar1 != 0) {
        movePosition(this,0xf,0,1);
        movePosition(this,0x10,1);
      }
      uVar2 = 0xf;
      break;
    case 3:
      movePosition(this,1,0);
      uVar2 = 0xb;
      break;
    default:
      goto switchD_41b3f430_default;
    }
    movePosition(this,uVar2,1);
  }
switchD_41b3f430_default:
  return;
}
