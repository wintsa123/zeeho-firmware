// 功能：实现 horizontalHeaderItem：处理相关业务逻辑；调用 QStandardItemModel::horizontalHeaderItem，根据条件分支处理，返回处理结果。
// 名称：horizontalHeaderItem
// 地址：0x41bbae8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::horizontalHeaderItem(int) const */

undefined4 __thiscall QStandardItemModel::horizontalHeaderItem(QStandardItemModel *this,int param_1)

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
    iVar1 = (**(code **)(*(int *)this + 0x40))(this,&local_20);
    if (param_1 < iVar1) {
      return *(undefined4 *)
              (*(int *)(iVar2 + 0x58) + param_1 * 4 + *(int *)(*(int *)(iVar2 + 0x58) + 0xc));
    }
  }
  return 0;
}
