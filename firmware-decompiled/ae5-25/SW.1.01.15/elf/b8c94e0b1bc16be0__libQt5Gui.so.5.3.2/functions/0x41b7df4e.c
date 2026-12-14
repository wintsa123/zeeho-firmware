// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::handle、FUN_41b7df32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7df4e
// 地址：0x41b7df4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b7df4e(int param_1,QPixmap *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QPixmap::handle(param_2);
  if (*(int *)(iVar1 + 0x20) == 2) {
    uVar2 = FUN_41b7df32(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14));
    return uVar2;
  }
  return 0;
}
