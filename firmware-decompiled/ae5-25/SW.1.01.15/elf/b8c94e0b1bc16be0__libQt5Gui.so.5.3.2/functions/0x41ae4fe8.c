// 功能：实现 framePosition：处理相关业务逻辑；调用 QWindow::framePosition、frameMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：framePosition
// 地址：0x41ae4fe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::framePosition() const */

void QWindow::framePosition(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int local_30;
  int local_2c;
  int local_20;
  int local_1c;

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar1 + 0x4c) == 0) {
    local_20 = *(int *)(iVar1 + 100);
    local_1c = *(int *)(iVar1 + 0x68);
  }
  else {
    frameMargins();
    (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))(&local_20);
    local_20 = local_20 - local_30;
    local_1c = local_1c - local_2c;
  }
  *in_r0 = local_20;
  in_r0[1] = local_1c;
  return;
}
