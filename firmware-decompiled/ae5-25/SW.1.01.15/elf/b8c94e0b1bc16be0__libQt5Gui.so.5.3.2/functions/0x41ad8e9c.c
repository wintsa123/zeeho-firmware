// 功能：QWindowSystemInterface：处理 ScreenGeometryChange。
// 名称：handleScreenGeometryChange
// 地址：0x41ad8e9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleScreenGeometryChange(QScreen*, QRect const&, QRect const&) */

void QWindowSystemInterface::handleScreenGeometryChange
               (QScreen *param_1,QRect *param_2,QRect *param_3)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  pWVar1 = operator_new(0x34);
  *(undefined4 *)(pWVar1 + 4) = 0xd;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada3e4_1_41bf0bcc;
  FUN_41ad9db8(pWVar1 + 0xc,param_1);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(pWVar1 + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(pWVar1 + 0x18) = uVar2;
  *(undefined4 *)(pWVar1 + 0x1c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x20) = uVar4;
  uVar2 = *(undefined4 *)(param_3 + 4);
  uVar3 = *(undefined4 *)(param_3 + 8);
  uVar4 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(pWVar1 + 0x24) = *(undefined4 *)param_3;
  *(undefined4 *)(pWVar1 + 0x28) = uVar2;
  *(undefined4 *)(pWVar1 + 0x2c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x30) = uVar4;
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = -4;
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindowsysteminterface.cpp";
  local_20 =
  "static void QWindowSystemInterface::handleScreenGeometryChange(QScreen*, const QRect&, const QRect&)"
  ;
  local_1c = "default";
  QMessageLogger::warning
            (local_2c,"QWindowSystemInterface::handleScreenGeometryChange porting for wayland ");
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
