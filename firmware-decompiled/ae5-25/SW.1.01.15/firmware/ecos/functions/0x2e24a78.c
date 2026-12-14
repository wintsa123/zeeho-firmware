// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22dd0、FUN_ram_02e22e72、FUN_ram_02e22e00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e24a78
// 地址：0x2e24a78
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24a78(undefined4 param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = *param_3;
  local_20 = 0;
  local_1c = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
    uVar2 = FUN_ram_02e22dd0(local_20);
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_20);
    uVar2 = FUN_ram_02e22e00(local_20,local_1c);
  }
  if (uVar1 - 1 != -1) {
    *(undefined4 *)(param_3 + (uVar1 - 1) * 0x58 + 0x74) = uVar2;
  }
  return;
}
