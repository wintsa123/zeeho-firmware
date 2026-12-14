// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048a94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004e420
// 地址：0x4e420
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_0004e420(int *param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*param_1 + 0xb4) & 2;
  if (((*(byte *)(*param_1 + 0xb4) & 2) != 0) && (bVar1 = 0, param_1[0x2dc] != 0)) {
    FUN_00048a94();
    bVar1 = 1;
  }
  return bVar1;
}
