// 功能：通过过程链接表转发对 DeviceListDelegate::drawTitleSwitchItem 的调用。
// 名称：drawTitleSwitchItem
// 地址：0xa2b08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
DeviceListDelegate::drawTitleSwitchItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          QModelIndex *param_4,bool param_5)

{
  drawTitleSwitchItem(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
