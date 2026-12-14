// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001180c
// 地址：0x1180c
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_0001180c(ushort *param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;

  if ((param_5 == 0) || (param_4 < 1)) {
    return param_2;
  }
  iVar2 = 0;
  if (0 < param_4) {
    uVar1 = 0;
    do {
      if (iVar2 < param_2) {
        uVar1 = uVar1 + *param_1;
      }
      if (iVar2 < param_4) {
        uVar1 = (uint)param_5 * (uint)*(ushort *)(param_3 + iVar2 * 2) + uVar1;
      }
      iVar2 = iVar2 + 1;
      *param_1 = (ushort)uVar1;
      uVar1 = uVar1 >> 0x10;
      param_1 = param_1 + 1;
    } while (iVar2 < param_4 || uVar1 != 0);
  }
  if (param_2 < iVar2) {
    param_2 = iVar2;
  }
  return param_2;
}
