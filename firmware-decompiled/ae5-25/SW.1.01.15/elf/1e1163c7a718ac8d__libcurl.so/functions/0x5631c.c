// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005597c，操作全局量 DAT_0007587c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005631c
// 地址：0x5631c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0005631c(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;

  *(char *)(param_2 + 0x10) = (char)param_1[0x10];
  iVar4 = param_1[0xf];
  *(byte *)((int)param_2 + 0x41) =
       *(byte *)((int)param_2 + 0x41) & 0xfe | *(byte *)((int)param_1 + 0x41) & 1;
  bVar1 = *(byte *)((int)param_1 + 0x41);
  bVar2 = *(byte *)((int)param_2 + 0x41);
  param_2[0xf] = iVar4;
  bVar1 = bVar1 & 2;
  *(byte *)((int)param_2 + 0x41) = bVar2 & 0xfd | bVar1;
  bVar3 = *(byte *)((int)param_1 + 0x41) & 4;
  *(byte *)((int)param_2 + 0x41) = bVar2 & 0xf9 | bVar1 | bVar3;
  *(byte *)((int)param_2 + 0x41) = bVar2 & 0xf1 | bVar1 | bVar3 | *(byte *)((int)param_1 + 0x41) & 8
  ;
  *(char *)(param_2 + 0xe) = (char)param_1[0xe];
  iVar4 = FUN_0005597c(param_2 + 8,param_1[8]);
  if (((iVar4 != 0) || (iVar4 = FUN_0005597c(param_2 + 9,param_1[9]), iVar4 != 0)) ||
     (iVar4 = FUN_0005597c(param_2 + 10,param_1[10]), iVar4 != 0)) {
    return false;
  }
  if (*param_1 == 0) {
    *param_2 = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    *param_2 = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[1] == 0) {
    param_2[1] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[1] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[2] == 0) {
    param_2[2] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[2] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[3] == 0) {
    param_2[3] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[3] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[4] == 0) {
    param_2[4] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[4] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[5] == 0) {
    param_2[5] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[5] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[6] == 0) {
    param_2[6] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[6] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[0xd] == 0) {
    param_2[0xd] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[0xd] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[7] == 0) {
    param_2[7] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[7] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[0xb] == 0) {
    param_2[0xb] = 0;
  }
  else {
    iVar4 = (*DAT_0007587c)();
    param_2[0xb] = iVar4;
    if (iVar4 == 0) {
      return false;
    }
  }
  if (param_1[0xc] == 0) {
    param_2[0xc] = 0;
    return true;
  }
  iVar4 = (*DAT_0007587c)(param_1[0xc]);
  param_2[0xc] = iVar4;
  return iVar4 != 0;
}
