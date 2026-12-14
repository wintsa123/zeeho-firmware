// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000e5288
// 地址：0xe5288
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_000e5288(int param_1,int param_2,uint param_3)

{
  byte bVar1;

  if ((int)param_3 >> 3 < param_2) {
    bVar1 = *(byte *)(param_1 + (param_3 >> 3)) >> (param_3 & 7) & 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}
