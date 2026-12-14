// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c4bec
// 地址：0xc4bec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c4bec(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_1 != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 4); iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(param_1 + 8) + iVar2 * 0x68;
      if (param_2 == *(short *)(*(int *)(param_1 + 8) + iVar2 * 0x68)) {
        if (param_3 == (undefined4 *)0x0) {
          return iVar1;
        }
        *param_3 = *(undefined4 *)(iVar1 + 4);
        return iVar1;
      }
    }
  }
  return 0;
}
