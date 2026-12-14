// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x300，返回处理结果。
// 名称：FUN_0009d7b6
// 地址：0x9d7b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0009d7b6(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  param_2 = param_2 * 0x68;
  iVar1 = 0;
  while (((iVar1 < param_3 &&
          (uVar2 = *(uint *)(*(int *)(param_1 + 8) + param_2 + 8), (uVar2 & 1) == 0)) &&
         (((uVar2 & 8) == 0 || ((uVar2 & 0x300) == 0x300))))) {
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 0x68;
  }
  return iVar1 == param_3;
}
