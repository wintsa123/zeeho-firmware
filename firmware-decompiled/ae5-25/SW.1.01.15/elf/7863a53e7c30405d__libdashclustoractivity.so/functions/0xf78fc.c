// 功能：BaseWidget::viewShowPasswordUi(QWidget*)：显示密码输入界面；对 param_1 调虚函数 vtable+0xc8（index 200）传参数 6 与封装 0x80000000 的 QVariant，随后置 param_1+0x198=6 记录当前界面状态。
// 名称：viewShowPasswordUi
// 地址：0xf78fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::viewShowPasswordUi(QWidget*) */

void BaseWidget::viewShowPasswordUi(QWidget *param_1)

{
  undefined4 local_20 [2];
  undefined4 local_18;

  local_18 = 0x80000000;
  local_20[0] = 0;
  (**(code **)(*(int *)param_1 + 200))(param_1,6,local_20);
  QVariant::~QVariant((QVariant *)local_20);
  *(undefined4 *)(param_1 + 0x198) = 6;
  return;
}
