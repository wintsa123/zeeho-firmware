// 功能：DeviceListDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1863d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::qt_metacast(char const*) */

DeviceListDelegate * __thiscall
DeviceListDelegate::qt_metacast(DeviceListDelegate *this,char *param_1)

{
  DeviceListDelegate *pDVar1;
  int iVar2;

  pDVar1 = (DeviceListDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DeviceListDelegate");
    if (iVar2 != 0) {
      pDVar1 = (DeviceListDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
