// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02d16bb0、FUN_ram_02e28b3e、FUN_ram_02e6869e，使用字符串 "txmode=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d18efe
// 地址：0x2d18efe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18efe(int param_1)

{
  int iVar1;
  char local_25;
  int local_24;

  iVar1 = FUN_ram_02e34840();
  local_24 = 0;
  FUN_ram_02d16bb0(param_1 + 2,&local_24);
  (**(code **)(iVar1 + 0x154))(local_24 != 0,*(code **)(iVar1 + 0x154));
  (**(code **)(iVar1 + 0x118))(&local_25,*(code **)(iVar1 + 0x118));
  if (local_25 == '\x06') {
    FUN_ram_02e28b3e();
  }
  (**(code **)(iVar1 + 0x1e0))(*(code **)(iVar1 + 0x1e0));
  (**(code **)(iVar1 + 0x150))(*(code **)(iVar1 + 0x150));
  FUN_ram_02e6869e("txmode=%d\n",local_24);
  return 0;
}
