// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_4158f5f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158f06e
// 地址：0x4158f06e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158f06e(int *param_1,int *param_2)

{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  size_t sVar8;
  int *local_18;
  int *local_14;

  if (*param_1 << 0x1b < 0) {
    if (*param_2 << 0x1b < 0) {
      sVar8 = (size_t)(short)param_1[1];
      sVar6 = (size_t)(short)param_2[1];
      __n = sVar8;
      if ((int)sVar6 <= (int)sVar8) {
        __n = sVar6;
      }
      local_18 = param_1;
      local_14 = param_2;
      uVar1 = strncmp((char *)((int)param_1 + 6),(char *)((int)param_2 + 6),__n);
      if (uVar1 == 0) {
        uVar1 = sVar8 - sVar6;
      }
      uVar1 = ~uVar1 >> 0x1f;
    }
    else {
      local_18 = param_1 + 1;
      local_14 = param_2 + 1;
      uVar1 = FUN_4158f5f0(&local_14,&local_18);
    }
  }
  else if (*param_2 << 0x1b < 0) {
    local_18 = param_1 + 1;
    local_14 = param_2 + 1;
    uVar1 = FUN_4158f5f0(&local_18,&local_14);
    uVar1 = (uVar1 ^ 1) & 0xff;
  }
  else {
    iVar5 = param_2[1];
    psVar2 = (short *)((int)param_1 + 6);
    iVar7 = param_1[1];
    psVar3 = (short *)((int)param_2 + 6);
    iVar4 = iVar5;
    if (iVar7 <= iVar5) {
      iVar4 = iVar7;
    }
    do {
      if (iVar4 == 0) {
        return (uint)(iVar5 < iVar7);
      }
      psVar3 = psVar3 + 1;
      iVar4 = iVar4 + -1;
      psVar2 = psVar2 + 1;
    } while (*psVar3 == *psVar2);
    uVar1 = 1;
  }
  return uVar1;
}
