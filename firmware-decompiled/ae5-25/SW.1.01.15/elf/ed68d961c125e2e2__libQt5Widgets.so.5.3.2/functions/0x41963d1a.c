// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGridLayoutEngine::rowCount，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41963d1a
// 地址：0x41963d1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963d1a(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = QGridLayoutEngine::rowCount(param_1 + 0x90,*(undefined4 *)(param_1 + 0x88));
  if (uVar1 < *param_2) {
    *param_2 = uVar1;
  }
  return;
}
