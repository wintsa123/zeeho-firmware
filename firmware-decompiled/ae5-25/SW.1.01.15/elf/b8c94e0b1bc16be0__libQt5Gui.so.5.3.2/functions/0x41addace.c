// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate 的调用。
// 名称：FUN_41addace
// 地址：0x41addace
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate *
FUN_41addace(QObjectPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41beba84;
  uVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x5c))
                    (QGuiApplicationPrivate::platform_integration,param_2,param_3,
                     *(code **)(*QGuiApplicationPrivate::platform_integration + 0x5c),param_4);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return param_1;
}
