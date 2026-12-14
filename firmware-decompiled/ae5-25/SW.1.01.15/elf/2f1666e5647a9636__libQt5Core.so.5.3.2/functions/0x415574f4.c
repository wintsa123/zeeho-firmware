// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_41573bd8、FUN_41573bfc、FUN_414d7bdc、FUN_414dabe4，操作全局量 LAB_4155756c、DAT_4168a095，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415574f4
// 地址：0x415574f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415574f4(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 **ppuVar3;
  undefined1 *local_34;
  undefined1 *puStack_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined4 uStack_24;

  if ((*(char *)(param_2 + 0x73) < '\0') &&
     (puVar1 = *(undefined1 **)(param_2 + (param_3 + 0x1a) * 4), puVar1 != QArrayData::shared_null))
  {
    *param_1 = puVar1;
    FUN_414d5462();
    return param_1;
  }
  piVar2 = *(int **)(param_2 + 0x40);
  local_34 = QArrayData::shared_null;
  if (piVar2 == (int *)0x0) {
    if (param_3 == 0) {
      ppuVar3 = &puStack_30;
      FUN_41573bd8(ppuVar3,param_2 + 4,param_2 + 0x18);
      puVar1 = local_34;
      local_34 = puStack_30;
      puStack_30 = puVar1;
    }
    else {
      if (param_3 != 1) goto LAB_4155756c;
      ppuVar3 = &local_2c;
      FUN_41573bfc(ppuVar3,param_2 + 4,param_2 + 0x18);
      puVar1 = local_2c;
      local_2c = local_34;
      local_34 = puVar1;
    }
  }
  else {
    ppuVar3 = &local_28;
    (**(code **)(*piVar2 + 100))(ppuVar3,piVar2,param_3);
    puVar1 = local_28;
    local_28 = local_34;
    local_34 = puVar1;
  }
  FUN_414d7bdc(ppuVar3);
LAB_4155756c:
  if (local_34 == QArrayData::shared_null) {
    FUN_414dabe4(&local_28,&DAT_4168a095);
    FUN_414dac3c((QString *)&local_34,local_28,uStack_24);
  }
  if (*(char *)(param_2 + 0x73) < '\0') {
    QString::operator=((QString *)(param_2 + (param_3 + 0x1a) * 4),(QString *)&local_34);
  }
  puVar1 = local_34;
  local_34 = QArrayData::shared_null;
  *param_1 = puVar1;
  FUN_414d7bdc((QString *)&local_34);
  return param_1;
}
