// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::~QPixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ad8012
// 地址：0x41ad8012
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ad8012(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  }
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x10));
  return param_1;
}
