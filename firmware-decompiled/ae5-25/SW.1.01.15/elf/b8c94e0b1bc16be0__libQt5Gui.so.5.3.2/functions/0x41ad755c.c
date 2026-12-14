// 功能：实现 childAt：处理相关业务逻辑；调用 QAccessibleObject::childAt、QRect::contains，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：childAt
// 地址：0x41ad755c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::childAt(int, int) const */

int * __thiscall QAccessibleObject::childAt(QAccessibleObject *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_38;
  int iStack_34;
  QPoint aQStack_30 [16];

  iVar3 = 0;
  while( true ) {
    iVar1 = (**(code **)(*(int *)this + 0x28))(this);
    if (iVar1 <= iVar3) {
      return (int *)0x0;
    }
    piVar2 = (int *)(**(code **)(*(int *)this + 0x24))(this,iVar3);
    (**(code **)(*piVar2 + 0x38))(aQStack_30,piVar2);
    local_38 = param_1;
    iStack_34 = param_2;
    iVar1 = QRect::contains(aQStack_30,SUB41(&local_38,0));
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return piVar2;
}
