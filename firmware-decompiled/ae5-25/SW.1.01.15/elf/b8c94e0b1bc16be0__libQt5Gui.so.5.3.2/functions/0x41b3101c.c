// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、QListData::detach、QTextCursor::QTextCursor，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3101c
// 地址：0x41b3101c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3101c(int *param_1,int *param_2)

{
  int iVar1;
  QTextCursor *this;
  QTextCursor *pQVar2;
  int iVar3;

  *param_1 = *param_2;
  iVar1 = FUN_41ad6a76();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar3 = *(int *)(iVar1 + 0xc);
    pQVar2 = (QTextCursor *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    for (this = (QTextCursor *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (QTextCursor *)(iVar1 + 0x10 + iVar3 * 4) != this; this = this + 4) {
      QTextCursor::QTextCursor(this,pQVar2);
      pQVar2 = pQVar2 + 4;
    }
  }
  return param_1;
}
