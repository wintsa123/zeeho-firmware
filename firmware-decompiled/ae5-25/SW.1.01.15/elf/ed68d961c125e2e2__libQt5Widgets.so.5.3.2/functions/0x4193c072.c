// 功能：功能未能确认；可见调用方 QTableView::setSelection。
// 名称：FUN_4193c072
// 地址：0x4193c072
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193c072(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = *param_1;
  if (1 < *(uint *)(local_10 + 8)) {
    uStack_c = param_2;
    uStack_8 = param_3;
    FUN_4193bfda(&uStack_c,param_1,&local_10);
  }
  return;
}
