// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22dd0、FUN_ram_02e22e72、FUN_ram_02e22e00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e24142
// 地址：0x2e24142
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24142(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
    uVar1 = FUN_ram_02e22dd0(local_18);
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_18);
    uVar1 = FUN_ram_02e22e00(local_18,local_14);
  }
  *(undefined4 *)(param_3 + 0x48) = uVar1;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  return;
}
