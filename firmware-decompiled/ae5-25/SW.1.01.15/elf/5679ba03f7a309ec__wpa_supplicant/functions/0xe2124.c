// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de5dc、FUN_000dc892，操作全局量 LAB_000da260_1，读写参数对象字段。
// 名称：FUN_000e2124
// 地址：0xe2124
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e2124(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  param_2[5] = 9999;
  uVar1 = *(undefined4 *)(param_1 + 0x22c);
  *param_2 = uVar1;
  uVar1 = FUN_000de5dc(param_1,0x300,0x32,uVar1,param_1,param_2,param_3);
  FUN_000dc892(param_1,uVar1,&LAB_000da260_1,param_2,0,0);
  return;
}
