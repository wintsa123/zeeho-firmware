// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22dd0、FUN_ram_02e22e72、FUN_ram_02e22e00，根据条件分支处理。
// 名称：FUN_ram_02e24a40
// 地址：0x2e24a40
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24a40(undefined4 param_1,uint param_2)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
    FUN_ram_02e22dd0(local_18);
    return;
  }
  FUN_ram_02e22e72(param_1,param_2,&local_18);
  FUN_ram_02e22e00(local_18,local_14);
  return;
}
