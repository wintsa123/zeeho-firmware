// 功能：QList<configListItem*> 释放辅助：倒序析构每个 configListItem 并以 operator_delete(…,0x2c) 释放。
// 名称：FUN_0014019a
// 地址：0x14019a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0014019a(undefined4 *param_1,undefined4 *param_2)

{
  configListItem *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (configListItem *)*param_2;
    if (this != (configListItem *)0x0) {
      configListItem::~configListItem(this);
      operator_delete(this,0x2c);
    }
  }
  return;
}
