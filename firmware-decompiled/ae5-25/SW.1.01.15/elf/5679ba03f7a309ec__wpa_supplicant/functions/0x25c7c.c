// 功能：内部函数：作为内部辅助例程执行数据处理；调用 select，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025c7c
// 地址：0x25c7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025c7c(uint param_1)

{
  __fd_mask *p_Var1;
  int iVar2;
  uint auStack_90 [33];

  if (-1 < (int)param_1) {
    iVar2 = 0;
    p_Var1 = (__fd_mask *)auStack_90;
    do {
      iVar2 = iVar2 + 1;
      *p_Var1 = 0;
      p_Var1 = p_Var1 + 1;
    } while (iVar2 != 0x20);
    auStack_90[(int)param_1 >> 5] = 1 << (param_1 & 0x1f) | auStack_90[(int)param_1 >> 5];
    select(param_1 + 1,(fd_set *)auStack_90,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
  }
  return;
}
