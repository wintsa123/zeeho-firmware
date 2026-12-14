// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4196a372，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196a3f0
// 地址：0x4196a3f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a3f0(int param_1,QFont *param_2)

{
  int iVar1;

  iVar1 = QFont::operator==((QFont *)(param_1 + 0x10c),param_2);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x110) != *(int *)(param_2 + 4))) {
    FUN_4196a372(param_1,param_2);
    return;
  }
  return;
}
