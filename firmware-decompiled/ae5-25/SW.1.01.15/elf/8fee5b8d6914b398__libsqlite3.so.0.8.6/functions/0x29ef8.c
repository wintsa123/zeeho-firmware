// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019b18、FUN_00029ed8、memcpy，操作全局量 LAB_00029faa、LAB_00029f42，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029ef8
// 地址：0x29ef8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00029ef8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_24;
  uint local_20;
  int local_1c [2];

  uVar4 = param_1[4];
  local_24 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  iVar2 = param_1[2];
  if (uVar4 == 0 && param_1[5] == 0) {
    if (param_1[1] <= iVar2) goto LAB_00029faa;
    if (param_1[7] == 0) goto LAB_00029f42;
  }
  else {
    if (param_1[7] == 0) {
      if (param_1[1] <= iVar2) goto LAB_00029faa;
LAB_00029f42:
      iVar3 = *param_1;
      goto LAB_00029f44;
    }
    param_1[4] = uVar4 + 1;
    param_1[5] = param_1[5] + (uint)(0xfffffffe < uVar4);
    if (param_1[1] <= iVar2) {
LAB_00029faa:
      *param_1 = 0;
      return 0;
    }
  }
  iVar3 = *param_1;
  if ((int)((uint)*(byte *)(iVar3 + iVar2) << 0x18) < 0) {
    iVar1 = FUN_00019b18(iVar3 + iVar2,&local_24);
    iVar2 = param_1[2];
    iVar3 = *param_1;
  }
  else {
    iVar1 = 1;
    local_24 = (uint)*(byte *)(iVar3 + iVar2);
  }
  iVar2 = iVar2 + iVar1;
  param_1[2] = iVar2;
LAB_00029f44:
  if ((int)((uint)*(byte *)(iVar3 + iVar2) << 0x18) < 0) {
    iVar1 = FUN_00019b18(iVar3 + iVar2,&local_20);
    iVar2 = param_1[2];
  }
  else {
    iVar1 = 1;
    local_20 = (uint)*(byte *)(iVar3 + iVar2);
  }
  iVar2 = iVar2 + iVar1;
  param_1[2] = iVar2;
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  if (param_1[8] < (int)(local_24 + local_20)) {
    FUN_00029ed8(param_1 + 6,param_1 + 8,local_24 + local_20,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    iVar2 = param_1[2];
  }
  memcpy((void *)(param_1[6] + local_24),(void *)(iVar2 + *param_1),local_20);
  param_1[7] = local_24 + local_20;
  iVar2 = local_20 + param_1[2];
  param_1[2] = iVar2;
  if (param_1[4] != 0 || param_1[5] != 0) {
    return local_1c[0];
  }
  iVar3 = *param_1;
  uVar4 = (uint)*(byte *)(iVar3 + iVar2);
  if ((int)(uVar4 << 0x18) < 0) {
    iVar1 = FUN_00019b18(iVar3 + iVar2,param_1 + 10);
    iVar2 = param_1[2];
    iVar3 = *param_1;
    uVar4 = param_1[10];
  }
  else {
    param_1[10] = uVar4;
    iVar1 = 1;
  }
  param_1[9] = iVar3 + iVar2 + iVar1;
  param_1[2] = iVar2 + iVar1 + uVar4;
  return local_1c[0];
}
