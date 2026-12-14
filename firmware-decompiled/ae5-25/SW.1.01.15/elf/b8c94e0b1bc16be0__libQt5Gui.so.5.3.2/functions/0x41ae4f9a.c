// 功能：实现 frameGeometry：处理相关业务逻辑；调用 QWindow::frameGeometry、frameMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：frameGeometry
// 地址：0x41ae4f9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::frameGeometry() const */

void QWindow::frameGeometry(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar4 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar4 + 0x4c) == 0) {
    iVar1 = *(int *)(iVar4 + 0x68);
    iVar2 = *(int *)(iVar4 + 0x6c);
    iVar3 = *(int *)(iVar4 + 0x70);
    *in_r0 = *(int *)(iVar4 + 100);
    in_r0[1] = iVar1;
    in_r0[2] = iVar2;
    in_r0[3] = iVar3;
  }
  else {
    frameMargins();
    (**(code **)(**(int **)(iVar4 + 0x4c) + 0x10))(&local_20);
    *in_r0 = local_20 - local_30;
    in_r0[1] = local_1c - local_2c;
    in_r0[2] = local_18 + local_28;
    in_r0[3] = local_24 + local_14;
  }
  return;
}
