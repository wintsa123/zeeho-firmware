// 功能：QButtonGroup：设置 Id。
// 名称：setId
// 地址：0x418bf18e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::setId(QAbstractButton*, int) */

void __thiscall QButtonGroup::setId(QButtonGroup *this,QAbstractButton *param_1,int param_2)

{
  int *piVar1;
  QAbstractButton *local_c;

  if ((param_1 != (QAbstractButton *)0x0) && (param_2 + 1 != 0)) {
    local_c = param_1;
    piVar1 = (int *)FUN_418c03bc(*(int *)(this + 4) + 0x50,&local_c,param_2,param_2 + 1,this);
    *piVar1 = param_2;
  }
  return;
}
