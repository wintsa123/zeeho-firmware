// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d6ffc、QWidget::style、FUN_418dc480、FUN_418dc258，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_418d76c4
// 地址：0x418d76c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d76c4(undefined4 *param_1,QWidget *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r3;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  QWidget *local_3c;
  undefined4 *local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar4 = param_1 + 0x42;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar3 = param_1 + 0xe;
  do {
    FUN_418d6ffc(puVar3);
    puVar3 = (undefined4 *)(extraout_r3 + 0x34);
  } while (puVar4 != puVar3);
  *(undefined1 *)(param_1 + 0x43) = 1;
  param_1[9] = param_2;
  param_1[0x44] = &QArrayData::shared_null;
  piVar1 = (int *)QWidget::style(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x10,0,param_2);
  local_54 = 0;
  local_50 = 2;
  local_58 = &QArrayData::shared_null;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  param_1[0x42] = uVar2;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 1;
  local_38 = &QListData::shared_null;
  local_5c = puVar4;
  local_3c = param_2;
  FUN_418dc480(param_1 + 0xe,&local_5c);
  FUN_418dc258(&local_5c);
  local_58 = &QArrayData::shared_null;
  local_54 = 1;
  local_50 = 2;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_38 = &QListData::shared_null;
  local_40 = 0xffffffff;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 1;
  local_5c = puVar4;
  local_3c = param_2;
  FUN_418dc480(param_1 + 0x1b,&local_5c);
  FUN_418dc258(&local_5c);
  local_58 = &QArrayData::shared_null;
  local_54 = 2;
  local_50 = 1;
  local_4c = 0;
  local_48 = 0;
  local_38 = &QListData::shared_null;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 1;
  local_5c = puVar4;
  local_3c = param_2;
  FUN_418dc480(param_1 + 0x28,&local_5c);
  FUN_418dc258(&local_5c);
  local_58 = &QArrayData::shared_null;
  local_54 = 3;
  local_50 = 1;
  local_4c = 0;
  local_48 = 0;
  local_38 = &QListData::shared_null;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 1;
  local_5c = puVar4;
  local_3c = param_2;
  FUN_418dc480(param_1 + 0x35,&local_5c);
  FUN_418dc258(&local_5c);
  *param_1 = 4;
  param_1[1] = 4;
  param_1[8] = 0;
  param_1[2] = 8;
  param_1[3] = 8;
  return param_1;
}
