// 功能：DeviceListView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x186408
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::qt_metacast(char const*) */

DeviceListView * __thiscall DeviceListView::qt_metacast(DeviceListView *this,char *param_1)

{
  DeviceListView *pDVar1;
  int iVar2;

  pDVar1 = (DeviceListView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DeviceListView");
    if (iVar2 != 0) {
      pDVar1 = (DeviceListView *)QTableView::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
