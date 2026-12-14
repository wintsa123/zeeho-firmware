// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840，返回处理结果，反编译提示：通过 iVar1 + 0x108 处的函数指针间接调用。
// 名称：FUN_ram_02e451a6
// 地址：0x2e451a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e451a6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint local_1c;

  iVar1 = FUN_ram_02e34840();
  local_1c = 0;
  (**(code **)(iVar1 + 0x108))(&local_1c,*(code **)(iVar1 + 0x108));
  (**(code **)(iVar1 + 300))(local_1c & 0xff,2,param_1,param_2,param_3,*(code **)(iVar1 + 300));
  (**(code **)(iVar1 + 0x1e0))(*(code **)(iVar1 + 0x1e0));
  return 0;
}
