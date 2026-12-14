// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834、FUN_41b4ce1a、QImage::~QImage、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b5fdd6
// 地址：0x41b5fdd6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5fdd6(void *param_1)

{
  int iVar1;
  uint uVar2;

  if ((param_1 == (void *)0x0) || (iVar1 = FUN_41ad7834(), iVar1 != 0)) {
    return;
  }
  uVar2 = *(uint *)((int)param_1 + 4);
  if (uVar2 < 0x12) {
    if (0xe < uVar2) {
      FUN_41b4ce1a((int)param_1 + 0x4c);
    }
  }
  else if (uVar2 == 0x18) {
    if (*(int **)((int)param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x44) + 4))();
    }
    QImage::~QImage((QImage *)((int)param_1 + 0x48));
  }
  operator_delete(param_1);
  return;
}
