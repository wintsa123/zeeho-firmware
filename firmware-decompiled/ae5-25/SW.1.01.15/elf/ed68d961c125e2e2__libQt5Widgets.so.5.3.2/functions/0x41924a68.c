// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41924a50、QAccessible::isActive、QAccessible::updateAccessibility，操作全局量 PTR_LAB_41929560_1_41a2ce2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41924a68
// 地址：0x41924a68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924a68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  FUN_41924a50(param_1,0);
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    local_28 = 0xffffffff;
    local_1c = 0xffffffff;
    uStack_18 = 0xffffffff;
    local_14 = 0xffffffff;
    local_34 = &PTR_LAB_41929560_1_41a2ce2c;
    local_24 = 0;
    uStack_20 = 0xffffffff;
    local_30 = 0x116;
    local_2c = uVar2;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_34);
  }
  return;
}
