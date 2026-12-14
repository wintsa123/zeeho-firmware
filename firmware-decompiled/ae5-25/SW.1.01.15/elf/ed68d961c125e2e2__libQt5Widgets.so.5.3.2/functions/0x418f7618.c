// 功能：实现 tabText：处理相关业务逻辑；调用 QTabBar::tabText、FUN_418f75ee、FUN_4186dff2，根据条件分支处理，返回处理结果。
// 名称：tabText
// 地址：0x418f7618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabText(int) const */

int QTabBar::tabText(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418f75ee(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
    FUN_4186dff2();
  }
  return param_1;
}
