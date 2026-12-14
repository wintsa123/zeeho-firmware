// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::QPlatformWindow、QWindow::windowState、QWindow::geometry、FUN_000192ec、FUN_00019340，操作全局量 PTR_FUN_00019150_1_0002faac、DAT_000304a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000193c8
// 地址：0x193c8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformWindow * FUN_000193c8(QPlatformWindow *param_1,QWindow *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [20];

  QPlatformWindow::QPlatformWindow(param_1,param_2);
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined ***)param_1 = &PTR_FUN_00019150_1_0002faac;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  param_1[0x2e] = (QPlatformWindow)0x1;
  iVar1 = QWindow::windowState();
  if (iVar1 == 0) {
    QWindow::geometry();
    FUN_000192ec(param_1,auStack_20);
  }
  else {
    uVar3 = QWindow::windowState();
    FUN_00019340(param_1,uVar3);
  }
  QWindowSystemInterface::flushWindowSystemEvents();
  DAT_000304a0 = DAT_000304a0 + 1;
  *(int *)(param_1 + 0x30) = DAT_000304a0;
  puVar2 = (undefined4 *)FUN_00019550(&DAT_0003049c,param_1 + 0x30);
  *puVar2 = param_1;
  return param_1;
}
