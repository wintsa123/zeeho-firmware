// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::isNull，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4f84
// 地址：0x418b4f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418b4f84(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 4) != 0) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
