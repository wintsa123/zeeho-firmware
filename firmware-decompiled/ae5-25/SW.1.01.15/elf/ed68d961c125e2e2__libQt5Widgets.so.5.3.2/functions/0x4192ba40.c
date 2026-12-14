// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192ae26、FUN_4192b6e2、FUN_4192ed5a、QHeaderView::sectionResized，读写参数对象字段。
// 名称：FUN_4192ba40
// 地址：0x4192ba40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192ba40(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  QHeaderView *this;
  undefined4 uVar3;

  this = *(QHeaderView **)(param_1 + 4);
  uVar3 = param_2;
  uVar1 = FUN_4192ae26();
  FUN_4192b6e2(param_1,param_2,param_2,param_4,uVar1,uVar3);
  iVar2 = FUN_4192ed5a(param_1,param_2);
  QHeaderView::sectionResized(this,iVar2,param_3,param_4);
  return;
}
