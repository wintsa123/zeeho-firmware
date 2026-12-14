// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419609e8、FUN_419720ea、FUN_419616fc、LZCOUNT、FUN_41961298，操作全局量 LAB_4195f4e2_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41969ce8
// 地址：0x41969ce8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969ce8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  local_30 = param_1;
  iStack_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  if (-1 < *(char *)(param_1 + 0x68)) {
    FUN_419609e8(&local_30,param_1 + 0x90);
    FUN_419720ea(&iStack_2c,param_1 + 0x90);
    iVar1 = iStack_2c;
    iVar2 = local_30;
    if (local_30 != iStack_2c) {
      iVar3 = iStack_2c - local_30;
      local_28 = iStack_2c;
      local_24 = local_30;
      FUN_419616fc(&local_24,&local_28,(0x1f - LZCOUNT(iVar3 >> 2)) * 2,&LAB_4195f4e2_1);
      local_24 = iVar2;
      if (iVar3 < 0x41) {
        local_28 = iVar1;
        FUN_41961298(&local_24,&local_28,&LAB_4195f4e2_1);
      }
      else {
        iVar2 = iVar2 + 0x40;
        local_28 = iVar2;
        FUN_41961298(&local_24,&local_28,&LAB_4195f4e2_1);
        for (; iVar1 != iVar2; iVar2 = iVar2 + 4) {
          local_24 = iVar2;
          FUN_4196126a(&local_24,&LAB_4195f4e2_1);
        }
      }
    }
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 0xa0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x19) < 0) {
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xbf;
    for (iVar2 = 0; iVar1 = FUN_4195fee0(param_1 + 0x90), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      FUN_419609da(param_1 + 0x90);
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x90) +
                                 (*(int *)(*(int *)(param_1 + 0x90) + 8) + iVar2) * 4 + 0x10) + 4) +
              0x80) = iVar2;
    }
  }
  return;
}
