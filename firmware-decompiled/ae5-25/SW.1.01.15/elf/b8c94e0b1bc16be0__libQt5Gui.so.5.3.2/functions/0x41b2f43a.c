// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFrame::firstPosition、QTextFrame::lastPosition、FUN_41b2ff10、FUN_41b2f3a6、FUN_41b2eba8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2f43a
// 地址：0x41b2f43a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f43a(undefined4 param_1,QTextFrame *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(param_2 + 4) + 0x50) == 0) {
    return;
  }
  iVar1 = QTextFrame::firstPosition();
  uVar2 = QTextFrame::lastPosition(param_2);
  FUN_41b2ff10(param_1);
  FUN_41b2f3a6(param_1,uVar2,1);
  FUN_41b2f3a6(param_1,iVar1 + -1,1);
  FUN_41b2eba8(param_1);
  return;
}
