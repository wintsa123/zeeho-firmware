// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::window、FUN_0001b208、FUN_0001cde4、QWindow::geometry、FUN_0001b1fa，使用字符串 "QDirectFbWindow: failed to create window"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cbea
// 地址：0x1cbea
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001cbea(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined1 auStack_74 [12];
  undefined4 local_68;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int iStack_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  QPlatformWindow::window();
  FUN_0001b208();
  iVar1 = FUN_0001cde4();
  (**(code **)(iVar1 + 0x30))(iVar1,auStack_74);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_50 = 0x177;
  local_24 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  uStack_20 = 0;
  uStack_38 = iStack_48;
  uStack_30 = iStack_48;
  uStack_28 = iStack_48;
  uStack_1c = iStack_48;
  QPlatformWindow::window();
  QWindow::geometry();
  iStack_48 = (local_7c - local_84) + 1;
  if (iStack_48 < 1) {
    iStack_48 = 1;
  }
  QPlatformWindow::window();
  QWindow::geometry();
  local_44 = (local_78 - local_80) + 1;
  if (local_44 < 1) {
    local_44 = 1;
  }
  QPlatformWindow::window();
  QWindow::geometry();
  QPlatformWindow::window();
  QWindow::geometry();
  if (local_54 << 0x13 < 0) {
    local_34 = 0x1000;
  }
  local_40 = local_68;
  iVar2 = FUN_0001b1fa();
  pcVar5 = *(code **)(iVar1 + 0x84);
  if (-1 < iVar2 << 0x1f) {
    local_2c = 2;
  }
  local_4c = 3;
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0001c8b0();
  }
  iVar1 = (*pcVar5)(iVar1,&local_50,param_1 + 0x10);
  if (iVar1 != 0) {
    DirectFBError("QDirectFbWindow: failed to create window",iVar1);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 0x58))(*(int *)(param_1 + 0x10),0xff);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = QPlatformWindow::window();
  FUN_0001c44c(uVar4,uVar6,uVar3);
  return;
}
