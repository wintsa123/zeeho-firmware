// 功能：实现 columnResized：处理相关业务逻辑；调用 QTableView::columnResized、FUN_418dc500、QObject::startTimer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：columnResized
// 地址：0x41938d64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::columnResized(int, int, int) */

void __thiscall QTableView::columnResized(QTableView *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  int iStack_10;

  iVar2 = *(int *)(this + 4);
  local_14 = param_1;
  iStack_10 = param_2;
  FUN_418dc500(iVar2 + 0x2b4,&local_14,param_2,param_3,this);
  if (*(int *)(iVar2 + 0x2ac) == 0) {
    uVar1 = QObject::startTimer(this,0,1);
    *(undefined4 *)(iVar2 + 0x2ac) = uVar1;
  }
  return;
}
