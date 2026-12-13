// 功能：在车辆信号表内按信号编号查找下标，匹配时写回索引，查找失败返回 2。
// 名称：FUN_0802a3ba
// 地址：0x802a3ba
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802a3ba(ushort *param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 2) == -1) {
    return 2;
  }
  uVar1 = 0;
  if (*param_1 == param_2) {
    *param_3 = 0;
    return 0;
  }
  do {
    uVar2 = uVar1 + 1;
    uVar1 = uVar2 & 0xffff;
    if (*(int *)(param_1 + uVar1 * 10 + 2) == -1) {
      return 2;
    }
  } while (param_1[uVar1 * 10] != param_2);
  *param_3 = (short)uVar2;
  return 0;
}
