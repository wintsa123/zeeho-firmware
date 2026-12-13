// 功能：功能未能确认；可见函数指针操作。
// 名称：verticalHeaderItem
// 地址：0x41bbaec4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::verticalHeaderItem(int) const */

undefined4 __thiscall QStandardItemModel::verticalHeaderItem(QStandardItemModel *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar2 = *(int *)(this + 4);
  if (-1 < param_1) {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    iVar1 = (**(code **)(*(int *)this + 0x3c))(this,&local_20);
    if (param_1 < iVar1) {
      return *(undefined4 *)
              (*(int *)(iVar2 + 0x5c) + param_1 * 4 + *(int *)(*(int *)(iVar2 + 0x5c) + 0xc));
    }
  }
  return 0;
}
