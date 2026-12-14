// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00021282，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021238
// 地址：0x21238
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00021238(int param_1,char param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = 0;
  if ((byte)(param_2 + 0x7dU) < 6) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  for (; iVar1 < *(int *)(param_1 + 4); iVar1 = iVar1 + 1) {
    if ((*(int *)(*(int *)(param_1 + 8) + iVar1 * 0x68 + 4) - 0x172fU < 0x49d == bVar3) &&
       (*(short *)(*(int *)(param_1 + 8) + iVar1 * 0x68) == param_3)) goto LAB_00021282;
  }
  if (*(int *)(param_1 + 4) != iVar1) {
LAB_00021282:
    iVar1 = iVar1 * 0x68 + *(int *)(param_1 + 8);
    iVar2 = *(int *)(iVar1 + 8);
    if (-1 < iVar2 << 0x1f) {
      if (param_4 != (int *)0x0) {
        *param_4 = iVar2;
      }
      if ((*(uint *)(iVar1 + 8) & 2) == 0) {
        return 3;
      }
      return 1;
    }
  }
  return 0;
}
