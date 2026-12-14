// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QIODevice::open、FUN_41559ae8，根据条件分支处理，读写参数对象字段，返回处理结果。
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
