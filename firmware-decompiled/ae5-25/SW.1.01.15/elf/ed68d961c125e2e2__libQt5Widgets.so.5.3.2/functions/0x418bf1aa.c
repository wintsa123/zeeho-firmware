// 功能：功能未能确认；函数体调用了 FUN_418c0422。
// 名称：id
// 地址：0x418bf1aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::id(QAbstractButton*) const */

void QButtonGroup::id(QAbstractButton *param_1)

{
  undefined1 local_14 [8];
  undefined4 local_c;

  local_c = 0xffffffff;
  FUN_418c0422(*(int *)(param_1 + 4) + 0x50,local_14,&local_c,0xffffffff,param_1);
  return;
}
