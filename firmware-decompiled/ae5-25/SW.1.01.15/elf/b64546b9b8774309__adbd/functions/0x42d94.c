// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、FUN_00029f88、FUN_00020326、memset，使用字符串 "a_bitstr.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042d94
// 地址：0x42d94
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00042d94(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  byte local_c;

  uVar2 = param_2 + 7;
  if (-1 < (int)param_2) {
    uVar2 = param_2;
  }
  iVar3 = (int)uVar2 >> 3;
  local_c = (byte)(1 << (~param_2 & 7));
  bVar1 = ~local_c;
  if (param_3 == 0) {
    local_c = 0;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  param_1[3] = param_1[3] & 0xfffffff0;
  if ((*param_1 <= iVar3) || (param_1[2] == 0)) {
    if (param_3 == 0) {
      return 1;
    }
    if (param_1[2] == 0) {
      local_10 = FUN_00029df8(iVar3 + 1,"a_bitstr.c",0xc3);
    }
    else {
      local_10 = FUN_00029f88(param_1[2],*param_1,iVar3 + 1,"a_bitstr.c",0xc5);
    }
    if (local_10 == 0) {
      FUN_00020326(0xd,0xb7,0x41,"a_bitstr.c",0xca);
      return 0;
    }
    if (0 < (iVar3 + 1) - *param_1) {
      memset((void *)(local_10 + *param_1),0,(iVar3 + 1) - *param_1);
    }
    param_1[2] = local_10;
    *param_1 = iVar3 + 1;
  }
  *(byte *)(iVar3 + param_1[2]) = local_c | bVar1 & *(byte *)(iVar3 + param_1[2]);
  while ((0 < *param_1 && (*(char *)(*param_1 + -1 + param_1[2]) == '\0'))) {
    *param_1 = *param_1 + -1;
  }
  return 1;
}
