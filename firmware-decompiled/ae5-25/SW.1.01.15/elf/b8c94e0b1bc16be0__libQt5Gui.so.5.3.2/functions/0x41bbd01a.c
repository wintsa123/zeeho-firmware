// 功能：实现 headerData：处理相关业务逻辑；调用 QStandardItemModel::headerData、QAbstractItemModel::headerData，操作全局量 LAB_41bbd02e、LAB_41bbd0a4，根据条件分支处理，读写参数对象字段。
// 名称：headerData
// 地址：0x41bbd01a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::headerData(int, Qt::Orientation, int) const */

undefined4 *
QStandardItemModel::headerData
          (undefined4 *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_3 < 0) {
LAB_41bbd02e:
    param_1[2] = 0x80000000;
    *param_1 = 0;
    return param_1;
  }
  iVar3 = param_2[1];
  if (param_4 == 1) {
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    iVar1 = (**(code **)(*param_2 + 0x40))(param_2,&local_30);
    if (iVar1 <= param_3) goto LAB_41bbd02e;
    iVar3 = *(int *)(iVar3 + 0x58);
  }
  else {
    if (param_4 != 2) goto LAB_41bbd0a4;
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,&local_30);
    if (iVar1 <= param_3) goto LAB_41bbd02e;
    iVar3 = *(int *)(iVar3 + 0x5c);
  }
  piVar2 = *(int **)(iVar3 + param_3 * 4 + *(int *)(iVar3 + 0xc));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(param_1,piVar2,param_5);
    return param_1;
  }
LAB_41bbd0a4:
  QAbstractItemModel::headerData(param_1,param_2,param_3,param_4,param_5);
  return param_1;
}
