// 功能：configListItem 指针区间释放：逆序遍历 [param_1,param_2)，对非空项调用 configListItem 析构并按 0x2c 字节 operator_delete。
// 名称：FUN_0013e944
// 地址：0x13e944
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0013e944(undefined4 *param_1,undefined4 *param_2)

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
