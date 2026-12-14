// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000119c2、select、FUN_000128f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001290c
// 地址：0x1290c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001290c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  __fd_mask *p_Var2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  timeval local_a0;
  uint auStack_98 [33];

  iVar3 = 0;
  local_a0.tv_sec = 0;
  local_a0.tv_usec = 0;
  p_Var2 = (__fd_mask *)auStack_98;
  do {
    iVar3 = iVar3 + 1;
    *p_Var2 = 0;
    p_Var2 = p_Var2 + 1;
  } while (iVar3 != 0x20);
  uVar4 = *param_3;
  uVar6 = 0;
  uVar1 = uVar4;
  if ((int)uVar4 < 0) {
    uVar1 = uVar4 + 0x1f;
  }
  uVar5 = uVar4 & 0x1f;
  if (-1 < (int)-uVar4) {
    uVar5 = -(-uVar4 & 0x1f);
  }
  auStack_98[(int)uVar1 >> 5] = 1 << (uVar5 & 0xff) | auStack_98[(int)uVar1 >> 5];
  do {
    uVar1 = FUN_000119c2(*param_3);
    uVar6 = uVar6 | uVar1;
    iVar3 = select(*param_3 + 1,(fd_set *)auStack_98,(fd_set *)0x0,(fd_set *)0x0,&local_a0);
  } while (0 < iVar3);
  if (uVar6 != 0) {
    FUN_000128f4(param_3[1]);
  }
  return;
}
