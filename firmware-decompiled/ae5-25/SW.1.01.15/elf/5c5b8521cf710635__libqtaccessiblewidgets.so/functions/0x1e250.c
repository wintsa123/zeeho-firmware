// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001dcd8、FUN_0001e0f8、QWidget::mapToGlobal、FUN_0001e540、QRect::contains，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e250
// 地址：0x1e250
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e250(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = FUN_0001dcd8();
  if (*(int *)(*(int *)(iVar1 + 0x14) + 4) << 0x10 < 0) {
    for (iVar1 = 0; iVar2 = (**(code **)(*param_1 + 0x28))(param_1), iVar1 < iVar2;
        iVar1 = iVar1 + 1) {
      FUN_0001e0f8(&local_40,param_1);
      local_38 = 0;
      local_34 = 0;
      QWidget::mapToGlobal((QPoint *)&local_48);
      FUN_0001e540(&local_40);
      FUN_0001e0f8(&local_40,param_1);
      iVar2 = *(int *)(*(int *)(local_40 + (*(int *)(local_40 + 8) + iVar1) * 4 + 0x10) + 0x14);
      local_38 = local_48;
      local_30 = local_48 + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_34 = local_44;
      local_2c = local_44 + (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
      FUN_0001e540(&local_40);
      local_40 = param_2;
      uStack_3c = param_3;
      iVar2 = QRect::contains((QPoint *)&local_38,SUB41(&local_40,0));
      if (iVar2 != 0) {
        uVar3 = (**(code **)(*param_1 + 0x24))(param_1,iVar1);
        return uVar3;
      }
    }
  }
  return 0;
}
