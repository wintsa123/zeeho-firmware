// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002976c、gcoOS_DebugStatus2Name，操作全局量 DAT_00055550，返回处理结果。
// 名称：FUN_0002f8f0
// 地址：0x2f8f0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f8f0(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint local_18;
  uint local_14;

  local_14 = param_2[2] - *param_2 & 0xffff | (param_2[3] - param_2[1]) * 0x10000;
  local_18 = *param_2 & 0xffff | param_2[1] << 0x10;
  DAT_00055550 = DAT_00055550 + 1;
  uVar1 = FUN_0002976c(param_1,0x1210,2,&local_18);
  gcoOS_DebugStatus2Name();
  DAT_00055550 = DAT_00055550 + 1;
  return uVar1;
}
