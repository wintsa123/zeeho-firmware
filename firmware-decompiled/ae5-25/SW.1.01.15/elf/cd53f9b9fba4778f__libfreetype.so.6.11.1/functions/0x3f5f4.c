// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_validator_error，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f5f4
// 地址：0x3f5f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f5f4(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  uVar1 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  if (uVar1 < 0x106 || *(uint *)(param_2 + 4) < param_1 + uVar1) {
    ft_validator_error(param_2,8);
  }
  if (*(int *)(param_2 + 8) != 0) {
    pbVar3 = (byte *)(param_1 + 6);
    do {
      while (pbVar2 = pbVar3 + 1, (uint)*pbVar3 < *(uint *)(param_2 + 0x198)) {
        pbVar3 = pbVar2;
        if (pbVar2 == (byte *)(param_1 + 0x106)) {
          return 0;
        }
      }
      ft_validator_error(param_2,0x10);
      pbVar3 = pbVar2;
    } while (pbVar2 != (byte *)(param_1 + 0x106));
  }
  return 0;
}
