// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4193678e、QHeaderView::sectionPosition、QHeaderView::sectionSize，返回处理结果。
// 名称：FUN_419367ca
// 地址：0x419367ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419367ca(undefined4 param_1,QHeaderView *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_4193678e();
  iVar2 = QHeaderView::sectionPosition((int)param_2);
  iVar3 = QHeaderView::sectionPosition((int)param_2);
  iVar1 = QHeaderView::sectionSize(param_2,iVar1);
  return iVar1 + (iVar2 - iVar3);
}
