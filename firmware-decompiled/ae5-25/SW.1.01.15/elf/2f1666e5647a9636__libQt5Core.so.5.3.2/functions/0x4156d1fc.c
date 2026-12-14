// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156b32c、FUN_4156b576、FUN_414d5462、FUN_414dabe4、FUN_414dac3c，使用字符串 "Unknown Organization"，并访问全局量 PTR_FUN_4156d68c_1_41782fac，根据条件分支处理。
// 名称：FUN_4156d1fc
// 地址：0x4156d1fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4156d1fc(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 ***local_4c;
  undefined1 auStack_48 [4];
  undefined2 local_44 [2];
  undefined4 ****local_40;
  undefined4 *local_3c;
  undefined4 ****local_38;
  int *local_34;
  undefined4 ****local_30;
  undefined4 *local_2c;

  FUN_4156b32c();
  *param_1 = &PTR_FUN_4156d68c_1_41782fac;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = QArrayData::shared_null;
  param_1[0x22] = 0x40000000;
  FUN_4156b576(param_1);
  local_4c = (undefined4 ***)*param_4;
  FUN_414d5462();
  if (local_4c[1] == (undefined4 **)0x0) {
    if (param_1[0x19] == 0) {
      param_1[0x19] = 1;
    }
    FUN_414dabe4(&local_30,"Unknown Organization");
    FUN_414dac3c(&local_4c,local_30,local_2c);
  }
  local_44[0] = QDir::separator();
  local_34 = param_5;
  local_40 = &local_38;
  local_3c = param_1 + 0x20;
  local_38 = &local_30;
  local_30 = &local_4c;
  local_2c = (undefined4 *)local_44;
  FUN_4156f674(auStack_48,&local_40);
  local_30 = &local_4c;
  local_2c = param_1 + 0x20;
  FUN_414f5626(local_44,&local_30);
  if (param_3 == 0) {
    FUN_4156c61c(&local_40,param_2,0);
    if (*(int *)(*param_5 + 4) != 0) {
      local_2c = (undefined4 *)auStack_48;
      local_30 = &local_40;
      FUN_414f5626(&local_38,&local_30);
      uVar1 = FUN_4156d0ec(&local_38,1);
      FUN_4156cd56(param_1 + 0x1a,uVar1);
      FUN_414d7bdc(&local_38);
    }
    local_30 = &local_40;
    local_2c = (undefined4 *)local_44;
    FUN_414f5626(&local_38,&local_30);
    uVar1 = FUN_4156d0ec(&local_38,1);
    FUN_4156cd56(param_1 + 0x1b,uVar1);
    FUN_414d7bdc(&local_38);
    FUN_414d7bdc(&local_40);
  }
  FUN_4156c61c(&local_40,param_2,1);
  if (*(int *)(*param_5 + 4) != 0) {
    local_30 = &local_40;
    local_2c = (undefined4 *)auStack_48;
    FUN_414f5626(&local_38,&local_30);
    uVar1 = FUN_4156d0ec(&local_38,0);
    FUN_4156cd56(param_1 + 0x1c,uVar1);
    FUN_414d7bdc(&local_38);
  }
  local_30 = &local_40;
  local_2c = (undefined4 *)local_44;
  FUN_414f5626(&local_38,&local_30);
  uVar1 = FUN_4156d0ec(&local_38,0);
  FUN_4156cd56(param_1 + 0x1d,uVar1);
  FUN_414d7bdc(&local_38);
  if (param_1[0x1a] == 0) {
    if (param_1[0x1b] == 0) {
      if (param_1[0x1c] == 0) {
        if (param_1[0x1d] == 0) goto LAB_4156d39a;
        uVar1 = 3;
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  param_1[0x17] = uVar1;
LAB_4156d39a:
  FUN_4156b050(param_1);
  FUN_414d7bdc(&local_40);
  FUN_414d7bdc(local_44);
  FUN_414d7bdc(auStack_48);
  FUN_414d7bdc(&local_4c);
  return param_1;
}
