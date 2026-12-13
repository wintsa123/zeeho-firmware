// 功能：功能未能确认；可见对 QLayout::adoptLayout 的调用。
// 名称：insertLayout
// 地址：0x41877740
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::insertLayout(int, QLayout*, int) */

void __thiscall QBoxLayout::insertLayout(QBoxLayout *this,int param_1,QLayout *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  QBoxLayout *pQVar3;
  undefined4 *local_1c;

  iVar2 = *(int *)(this + 4);
  pQVar3 = this;
  local_1c = (undefined4 *)param_1;
  iVar1 = QLayout::adoptLayout((QLayout *)this,param_2);
  if (iVar1 != 0) {
    if (param_1 < 0) {
      param_1 = FUN_41878350(iVar2 + 0x70);
    }
    local_1c = operator_new(0xc);
    if (param_2 != (QLayout *)0x0) {
      param_2 = param_2 + 8;
    }
    *local_1c = param_2;
    local_1c[1] = param_3;
    *(undefined1 *)(local_1c + 2) = 0;
    FUN_41878538(iVar2 + 0x70,param_1,&local_1c,0,pQVar3);
    (**(code **)(*(int *)this + 0x30))(this);
  }
  return;
}
