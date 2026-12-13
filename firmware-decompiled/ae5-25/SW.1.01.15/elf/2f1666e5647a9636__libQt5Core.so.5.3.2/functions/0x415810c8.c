// 功能：功能未能确认；检查条件 param_4 == 1。
// 名称：headerData
// 地址：0x415810c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::headerData(int, Qt::Orientation, int) const */

undefined4
QAbstractProxyModel::headerData
          (undefined4 param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar2 = param_2[1];
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_30 = 0;
  uStack_2c = 0;
  if (param_4 == 1) {
    (**(code **)(*param_2 + 0x30))(auStack_48,param_2,0,param_3,&local_38);
    (**(code **)(*param_2 + 0xbc))(&local_38,param_2,auStack_48);
    uVar1 = local_34;
  }
  else {
    (**(code **)(*param_2 + 0x30))(auStack_48,param_2,param_3,0,&local_38);
    (**(code **)(*param_2 + 0xbc))(&local_38,param_2,auStack_48);
    uVar1 = local_38;
  }
  (**(code **)(**(int **)(iVar2 + 0x58) + 0x50))
            (param_1,*(int **)(iVar2 + 0x58),uVar1,param_4,param_5);
  return param_1;
}
