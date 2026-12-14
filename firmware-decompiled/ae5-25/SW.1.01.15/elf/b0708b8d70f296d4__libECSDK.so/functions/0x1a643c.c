// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00197ec8、FUN_0019ccf8、FUN_0019c104、FUN_00195738、FUN_001a63d4，使用字符串 "PROXY %s %s %s %li %li\r "，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：FUN_001a643c
// 地址：0x1a643c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a643c(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_a4 [2];
  undefined1 local_9c;
  undefined1 auStack_98 [128];

  FUN_00197ec8(param_1,0);
  iVar1 = FUN_0019ccf8(param_1,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1a) < 0) {
    return 0;
  }
  if ((param_1[0x3c] == 2) && ((char)param_1[0x94] == '\0')) {
    return 0;
  }
  iVar1 = FUN_0019c104(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xa71) < '\0') {
    if ((int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1c) < 0) {
      local_a4[1] = 0x36504354;
    }
    else {
      local_a4[1] = 0x34504354;
    }
    local_9c = 0;
    FUN_00195738(auStack_98,0x80,"PROXY %s %s %s %li %li\r\n",local_a4 + 1,iVar1 + 0xedc,
                 iVar1 + 0xea8,*(undefined4 *)(iVar1 + 0xf0c),*(undefined4 *)(iVar1 + 0xed8));
    local_a4[0] = (*DAT_003624ec)(1,0xc);
    if (local_a4[0] == 0) {
      return 0x1b;
    }
    iVar1 = FUN_001a63d4(local_a4,auStack_98);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_001a6174(local_a4,param_1,*param_1 + 0xe80,0,0);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (*(int *)(param_1[0x9d] + 0x40) << 0x1e < 0) {
    iVar1 = 7;
  }
  else {
    *param_2 = 1;
    iVar1 = 0;
  }
  return iVar1;
}
