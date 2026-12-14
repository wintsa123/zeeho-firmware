// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02d16bb0、FUN_ram_02e28b3e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1919a
// 地址：0x2d1919a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1919a(int param_1)

{
  int iVar1;
  char local_29;
  int local_28;
  undefined4 local_24;

  iVar1 = FUN_ram_02e34840();
  local_28 = 0;
  local_24 = 0;
  FUN_ram_02d16bb0(param_1 + 4,&local_28);
  (**(code **)(iVar1 + 0x108))(&local_24,*(code **)(iVar1 + 0x108));
  (**(code **)(iVar1 + 0x1ac))
            (local_24,local_28 != 0,0,local_28,(local_28 * 6) / 5,*(code **)(iVar1 + 0x1ac));
  (**(code **)(iVar1 + 0x118))(&local_29,*(code **)(iVar1 + 0x118));
  if (local_29 == '\x06') {
    FUN_ram_02e28b3e();
  }
  (**(code **)(iVar1 + 0x1e0))(*(code **)(iVar1 + 0x1e0));
  (**(code **)(iVar1 + 0x150))(*(code **)(iVar1 + 0x150));
  return 0;
}
