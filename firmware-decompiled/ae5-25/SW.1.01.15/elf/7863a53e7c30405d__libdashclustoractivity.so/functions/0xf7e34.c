// 功能：BaseWidget：读取 rpm。
// 名称：get_rpm
// 地址：0xf7e34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::get_rpm(int, int, int) */

int __thiscall BaseWidget::get_rpm(BaseWidget *this,int param_1,int param_2,int param_3)

{
  int iVar1;

  if (0x26 < (param_1 - param_2) + 0x13U) {
    iVar1 = __aeabi_idiv(param_1 - param_2,param_3);
    param_1 = iVar1 + param_2;
  }
  return param_1;
}
