// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000256e6，操作全局量 LAB_000d5e14_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d5884
// 地址：0xd5884
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d5884(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x31c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000256e6(param_2,param_3,&LAB_000d5e14_1,param_1,0,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
