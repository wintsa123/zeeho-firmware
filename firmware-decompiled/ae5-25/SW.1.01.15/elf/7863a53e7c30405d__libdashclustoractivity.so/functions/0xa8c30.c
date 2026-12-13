// 功能：通过过程链接表转发对 DeviceListDelegate::drawTitleArrowItem 的调用。
// 名称：drawTitleArrowItem
// 地址：0xa8c30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
DeviceListDelegate::drawTitleArrowItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  drawTitleArrowItem(this,param_1,param_2,param_3,param_4);
  return;
}
