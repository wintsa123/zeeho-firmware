// 功能：功能未能确认；可见对 QIcon 的调用。
// 名称：FUN_41b01df0
// 地址：0x41b01df0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b01df0(int *param_1,int param_2)

{
  QIcon *this;
  int local_14;

  local_14 = param_2;
  while (*param_1 != 0) {
    this = *(QIcon **)(*param_1 + 4);
    if (this != (QIcon *)0x0) {
      QIcon::~QIcon(this);
      operator_delete(this);
    }
    *param_1 = *(int *)(*param_1 + 0x10);
  }
  local_14 = param_1[2];
  param_1[2] = (int)&QHashData::shared_null;
  FUN_41b01dc0(&local_14);
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}
