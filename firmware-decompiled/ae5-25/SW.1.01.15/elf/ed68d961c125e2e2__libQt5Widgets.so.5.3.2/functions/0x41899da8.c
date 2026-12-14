// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::size、FUN_4189adfa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41899da8
// 地址：0x41899da8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41899da8(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  QPixmap::size();
  if (0 < param_5) {
    local_44 = param_3[1];
    local_48 = *param_3 + param_4;
    iVar4 = param_5 + -1;
    local_3c = local_44 + param_5 + -1;
    local_40 = param_3[2] - param_6;
    piVar5 = &local_48;
    iVar1 = local_50 - param_6;
    local_30 = iVar1 + -1;
    local_34 = 0;
    local_38 = param_4;
    local_2c = iVar4;
    FUN_4189adfa(param_2,piVar5,param_1,&local_38,local_50,iVar1);
    if (0 < param_4) {
      local_48 = *param_3;
      local_44 = param_3[1];
      local_40 = local_48 + param_4 + -1;
      local_3c = local_44 + param_5 + -1;
      local_38 = 0;
      local_30 = param_4 + -1;
      local_34 = 0;
      local_2c = iVar4;
      FUN_4189adfa(param_2,piVar5,param_1,&local_38);
    }
    if (0 < param_6) {
      local_44 = param_3[1];
      local_40 = param_3[2];
      local_48 = (local_40 + 1) - param_6;
      local_3c = local_44 + param_5 + -1;
      local_34 = 0;
      local_30 = local_50 + -1;
      local_38 = iVar1;
      local_2c = iVar4;
      FUN_4189adfa(param_2,&local_48,param_1,&local_38);
    }
  }
  iVar1 = local_4c - param_7;
  iVar4 = iVar1 + -1;
  if (0 < param_4) {
    local_48 = *param_3;
    local_44 = param_5 + param_3[1];
    local_40 = local_48 + param_4 + -1;
    local_3c = (((param_3[3] - param_3[1]) - param_5) - param_7) + local_44;
    local_38 = 0;
    local_34 = param_5;
    local_30 = param_4 + -1;
    local_2c = iVar4;
    FUN_4189adfa(param_2,&local_48,param_1,&local_38);
  }
  local_40 = param_3[2] - param_6;
  local_48 = *param_3 + param_4;
  local_44 = param_3[1] + param_5;
  local_3c = param_3[3] - param_7;
  iVar2 = local_50 - param_6;
  iVar3 = iVar2 + -1;
  local_34 = param_5;
  local_38 = param_4;
  local_30 = iVar3;
  local_2c = iVar4;
  FUN_4189adfa(param_2,&local_48,param_1,&local_38,local_50,iVar2,iVar3);
  if (0 < param_6) {
    local_40 = param_3[2];
    local_48 = (local_40 + 1) - param_6;
    local_44 = param_5 + param_3[1];
    local_3c = (((param_3[3] - param_3[1]) - param_5) - param_7) + local_44;
    local_34 = param_5;
    local_30 = local_50 + -1;
    local_38 = iVar2;
    local_2c = iVar4;
    FUN_4189adfa(param_2,&local_48,param_1,&local_38);
  }
  if (0 < param_7) {
    local_3c = param_3[3];
    local_48 = *param_3 + param_4;
    local_44 = (local_3c + 1) - param_7;
    local_40 = param_3[2] - param_6;
    piVar5 = &local_48;
    iVar4 = local_4c + -1;
    local_38 = param_4;
    local_34 = iVar1;
    local_30 = iVar3;
    local_2c = iVar4;
    FUN_4189adfa(param_2,piVar5,param_1,&local_38);
    if (0 < param_4) {
      local_48 = *param_3;
      local_3c = param_3[3];
      local_44 = (local_3c + 1) - param_7;
      local_40 = local_48 + param_4 + -1;
      local_30 = param_4 + -1;
      local_38 = 0;
      local_34 = iVar1;
      local_2c = iVar4;
      FUN_4189adfa(param_2,piVar5,param_1,&local_38);
    }
    if (0 < param_6) {
      local_40 = param_3[2];
      local_3c = param_3[3];
      local_48 = (local_40 + 1) - param_6;
      local_44 = (local_3c + 1) - param_7;
      local_30 = local_50 + -1;
      local_38 = iVar2;
      local_34 = iVar1;
      local_2c = iVar4;
      FUN_4189adfa(param_2,&local_48,param_1,&local_38);
    }
  }
  return;
}
