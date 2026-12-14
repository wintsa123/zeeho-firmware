// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b368、FUN_0004971e，操作全局量 LAB_00047214_1，读写参数对象字段。
// 名称：FUN_0004ec6c
// 地址：0x4ec6c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004ec6c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  param_2[5] = 9999;
  uVar1 = *(undefined4 *)(param_1 + 0x22c);
  *param_2 = uVar1;
  uVar1 = FUN_0004b368(param_1,0x300,0x32,uVar1,param_1,param_2,param_3);
  FUN_0004971e(param_1,uVar1,&LAB_00047214_1,param_2,0,0);
  return;
}
