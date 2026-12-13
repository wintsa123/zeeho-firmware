// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x40 处的操作。
// 名称：open
// 地址：0x41558898
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::open(QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QIODevice::open(QIODevice *this,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x40) = param_2;
  if (param_2 << 0x1d < 0) {
    uVar2 = (**(code **)(*(int *)this + 0x40))();
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(iVar1 + 0x58) = uVar2;
  FUN_41559ae8(iVar1 + 0x48);
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  return;
}
