// 功能：实现 controlTypes：处理相关业务逻辑；调用 QLayout::controlTypes，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：controlTypes
// 地址：0x4187d0b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::controlTypes() const */

uint __thiscall QLayout::controlTypes(QLayout *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  iVar1 = (**(code **)(*(int *)this + 0x58))();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    iVar1 = (**(code **)(*(int *)this + 0x58))(this);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x4c))(this,iVar1);
      uVar4 = (**(code **)(*piVar3 + 0x40))();
      uVar2 = uVar2 | uVar4;
    }
  }
  return uVar2;
}
