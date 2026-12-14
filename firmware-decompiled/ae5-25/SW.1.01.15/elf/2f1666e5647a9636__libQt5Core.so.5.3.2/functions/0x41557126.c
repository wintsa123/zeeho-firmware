// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_41577730、FUN_41573670、FUN_414d7bdc、FUN_415737c8，操作全局量 LAB_41557248、DAT_4168a095，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41557126
// 地址：0x41557126
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41557126(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 **ppuVar4;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;

  if ((*(char *)(param_2 + 0x73) < '\0') &&
     (puVar1 = *(undefined1 **)(param_2 + (param_3 + 0x11) * 4), puVar1 != QArrayData::shared_null))
  {
    *param_1 = puVar1;
    FUN_414d5462();
    return param_1;
  }
  piVar2 = *(int **)(param_2 + 0x40);
  local_58 = QArrayData::shared_null;
  if (piVar2 == (int *)0x0) {
    switch(param_3) {
    case 3:
    case 4:
      FUN_41577730(&local_30,param_2 + 4);
      if (*(char *)(param_2 + 0x73) < '\0') {
        FUN_41573670(&local_40,&local_30);
        uVar3 = *(undefined4 *)(param_2 + 0x50);
        *(undefined4 *)(param_2 + 0x50) = local_40;
        local_40 = uVar3;
        FUN_414d7bdc(&local_40);
        FUN_415737c8(&local_3c,&local_30);
        uVar3 = *(undefined4 *)(param_2 + 0x54);
        *(undefined4 *)(param_2 + 0x54) = local_3c;
        local_3c = uVar3;
        FUN_414d7bdc(&local_3c);
      }
      if (param_3 == 3) {
        ppuVar4 = &local_38;
        FUN_41573670(ppuVar4,&local_30);
        puVar1 = local_38;
        local_38 = local_58;
        local_58 = puVar1;
      }
      else {
        ppuVar4 = &local_34;
        FUN_415737c8(ppuVar4,&local_30);
        puVar1 = local_34;
        local_34 = local_58;
        local_58 = puVar1;
      }
      break;
    case 5:
      FUN_41577934(&local_30,param_2 + 4,param_2 + 0x18);
      ppuVar4 = &local_44;
      FUN_41573670(ppuVar4,&local_30);
      puVar1 = local_44;
      local_44 = local_58;
      local_58 = puVar1;
      break;
    case 6:
    case 7:
      FUN_41576ebc(&local_30,param_2 + 4,param_2 + 0x18);
      if (*(char *)(param_2 + 0x73) < '\0') {
        FUN_41573670(&local_54,&local_30);
        uVar3 = *(undefined4 *)(param_2 + 0x5c);
        *(undefined4 *)(param_2 + 0x5c) = local_54;
        local_54 = uVar3;
        FUN_414d7bdc(&local_54);
        FUN_415737c8(&local_50,&local_30);
        uVar3 = *(undefined4 *)(param_2 + 0x60);
        *(undefined4 *)(param_2 + 0x60) = local_50;
        local_50 = uVar3;
        FUN_414d7bdc(&local_50);
      }
      if (param_3 == 6) {
        ppuVar4 = &local_4c;
        FUN_41573670(ppuVar4,&local_30);
        puVar1 = local_4c;
        local_4c = local_58;
        local_58 = puVar1;
      }
      else {
        ppuVar4 = &local_48;
        FUN_415737c8(ppuVar4,&local_30);
        puVar1 = local_48;
        local_48 = local_58;
        local_58 = puVar1;
      }
      break;
    case 8:
      local_30 = QArrayData::shared_null;
      goto LAB_41557248;
    default:
      goto switchD_41557172_default;
    }
    FUN_414d7bdc(ppuVar4);
    FUN_4154ead6(&local_30);
  }
  else {
    (**(code **)(*piVar2 + 0x5c))(&local_30,piVar2,param_3);
    puVar1 = local_30;
    local_30 = local_58;
    local_58 = puVar1;
LAB_41557248:
    FUN_414d7bdc(&local_30);
  }
switchD_41557172_default:
  if (local_58 == QArrayData::shared_null) {
    FUN_414dabe4(&local_30,&DAT_4168a095);
    FUN_414dac3c(&local_58,local_30,uStack_2c);
  }
  if (*(char *)(param_2 + 0x73) < '\0') {
    QString::operator=((QString *)(param_2 + (param_3 + 0x11) * 4),(QString *)&local_58);
  }
  puVar1 = local_58;
  local_58 = QArrayData::shared_null;
  *param_1 = puVar1;
  FUN_414d7bdc(&local_58);
  return param_1;
}
