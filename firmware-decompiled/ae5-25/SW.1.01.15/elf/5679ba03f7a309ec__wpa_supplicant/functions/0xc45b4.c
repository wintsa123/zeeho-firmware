// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c45b4
// 地址：0xc45b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_000c45b4(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  pbVar1 = param_1;
  if (param_1 != (byte *)0x0) {
    for (; (1 < (int)(param_1 + (param_2 - (int)pbVar1)) &&
           ((int)(pbVar1[1] + 1) < (int)(param_1 + (param_2 - (int)pbVar1))));
        pbVar1 = pbVar1 + pbVar1[1] + 2) {
      if (*pbVar1 == param_3) {
        return pbVar1;
      }
    }
  }
  return (byte *)0x0;
}
