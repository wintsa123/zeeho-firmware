// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5d8，返回处理结果。
// 名称：FUN_0008ff5e
// 地址：0x8ff5e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008ff5e(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;

  puVar1 = param_2;
  if ((*(int *)(*(int *)(param_1 + 8) + 0x5d8) != 0) && (5 < param_3)) {
    puVar1 = param_2 + 6;
    *param_2 = 0xdd;
    param_2[1] = 4;
    param_2[2] = 0x50;
    param_2[3] = 0x6f;
    param_2[4] = 0x9a;
    param_2[5] = 0x1e;
  }
  return puVar1;
}
