// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c389c
// 地址：0xc389c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c389c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    param_2 = param_2 + param_1;
    iVar1 = 0;
    for (; (iVar2 = param_2 - param_1, 1 < iVar2 && ((int)(*(byte *)(param_1 + 1) + 1) < iVar2));
        param_1 = param_1 + 2 + (uint)*(byte *)(param_1 + 1)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
