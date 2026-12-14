// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000730d4，读写参数对象字段。
// 名称：FUN_00073344
// 地址：0x73344
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00073344(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) | 0x40;
  FUN_000730d4(param_2,param_3,param_4);
  return;
}
