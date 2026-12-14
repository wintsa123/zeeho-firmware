// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030f98、FUN_00015224、FUN_00034170、FUN_0003cd9c，使用字符串 " _keepalive"，并访问全局量 LAB_0001547a，根据条件分支处理。
// 名称：FUN_000153f0
// 地址：0x153f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000153f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short local_48 [2];
  short local_44 [2];
  int local_40 [4];
  undefined2 local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  local_2c = 0;
  local_28 = 0;
  iStack_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_40[3] = 0;
  local_30 = 0;
  local_48[0] = 0;
  local_44[0] = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_44[1] = 0;
  if (*(short *)(param_2 + 6) != 10) {
    return;
  }
  uVar3 = (uint)**(byte **)(param_2 + 0x20);
  if (uVar3 != 0) {
    uVar3 = uVar3 + 1;
  }
  iVar1 = FUN_00030f98(*(byte **)(param_2 + 0x20) + uVar3,"\n_keepalive");
  if (iVar1 == 0) {
    return;
  }
  FUN_00015224(param_2,local_40,&local_2c,param_3,local_40 + 3,local_40 + 1,local_40 + 2,local_48,
               local_44,local_44 + 1);
  if (local_40[0] != 0) {
    if (local_2c == 4) {
      if (local_28 == 0) goto LAB_0001547a;
    }
    else if ((local_2c == 6) &&
            (((local_28 == 0 && iStack_24 == 0) && local_20 == 0) && local_1c == 0))
    goto LAB_0001547a;
    if (*param_3 == 4) {
      if (param_3[1] == 0) goto LAB_0001547a;
    }
    else if ((*param_3 == 6) &&
            (((param_3[1] == 0 && param_3[2] == 0) && param_3[3] == 0) && param_3[4] == 0))
    goto LAB_0001547a;
    if ((local_48[0] != 0) && (local_44[0] != 0)) {
      return;
    }
  }
LAB_0001547a:
  uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
  FUN_0003cd9c(0,"getKeepaliveRaddr: not a valid record %s for keepalive %#a:%d %#a:%d",uVar2,
               &local_2c,local_48[0],param_3,local_44[0]);
  return;
}
