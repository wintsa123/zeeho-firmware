// 功能：实现 takeHorizontalHeaderItem：处理相关业务逻辑；调用 QStandardItemModel::takeHorizontalHeaderItem、FUN_41bbb39a、FUN_41bbb4e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：takeHorizontalHeaderItem
// 地址：0x41bbb5cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::takeHorizontalHeaderItem(int) */

int __thiscall QStandardItemModel::takeHorizontalHeaderItem(QStandardItemModel *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(this + 4);
  if (-1 < param_1) {
    local_20 = 0;
    uStack_1c = 0;
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    iVar1 = (**(code **)(*(int *)this + 0x40))(this,&local_28);
    if (param_1 < iVar1) {
      iVar1 = *(int *)(iVar2 + 0x58);
      iVar1 = *(int *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
      if (iVar1 == 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar1 + 4);
      FUN_41bbb39a(iVar3,0);
      *(undefined4 *)(iVar3 + 8) = 0;
      FUN_41bbb4e0(iVar2 + 0x58,param_1,0);
      return iVar1;
    }
  }
  return 0;
}
