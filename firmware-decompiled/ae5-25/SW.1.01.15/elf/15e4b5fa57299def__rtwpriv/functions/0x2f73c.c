// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f93c、FUN_00009138，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f73c
// 地址：0x2f73c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002f73c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1[1] == 0) {
    while (iVar1 = FUN_0002f93c(*param_1,param_1 + 4,0x1068), iVar1 == -1) {
      piVar2 = (int *)FUN_00009138();
      if (*piVar2 != 4) {
        return 0;
      }
    }
    if (iVar1 < 1) {
      return 0;
    }
    param_1[1] = iVar1;
    param_1[2] = param_1 + 4;
  }
  iVar1 = param_1[2];
  param_1[2] = (uint)*(ushort *)(iVar1 + 0x10) + iVar1;
  param_1[1] = param_1[1] - (uint)*(ushort *)(iVar1 + 0x10);
  return iVar1;
}
