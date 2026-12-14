// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087f1c
// 地址：0x87f1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087f1c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(0x940);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *puVar1 = param_1;
    puVar1[0x149] = 0x87a99;
    if (param_2 != 0) {
      puVar1[0x147] = *(undefined4 *)(param_2 + 0x5c);
    }
    puVar1[0x15c] = puVar1 + 0x15c;
    puVar1[0x15b] = 0xffffffff;
    puVar1[0x15d] = puVar1 + 0x15c;
    puVar1[0x22d] = 0xffffffff;
    puVar1[0x22a] = puVar1 + 0x22a;
    puVar1[0x22b] = puVar1 + 0x22a;
    puVar1[0x228] = puVar1 + 0x228;
    puVar1[0x229] = puVar1 + 0x228;
  }
  return;
}
