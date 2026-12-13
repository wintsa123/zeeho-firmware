// 功能：功能未能确认；调用 FUN_ram_02db2476、FUN_ram_02dbe576。
// 名称：FUN_ram_02dbec0c
// 地址：0x2dbec0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbec0c(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 4) != 0x100) && (iVar1 = FUN_ram_02db2476(param_1,0x2000), iVar1 == 0)) {
    (**(code **)(param_1 + 0x3c0))
              (*(undefined4 *)(param_1 + 0x3bc),0x10000,*(code **)(param_1 + 0x3c0));
    iVar1 = FUN_ram_02dbe576(param_1,2);
    if (iVar1 < 0) {
      (**(code **)(param_1 + 0x3c8))
                (*(undefined4 *)(param_1 + 0x3c4),0x10000,*(code **)(param_1 + 0x3c8));
    }
    else {
      FUN_ram_02db24a0(param_1,0x2000);
    }
  }
  FUN_ram_02dbeb80(*(undefined4 *)(param_1 + 0x48c));
  return;
}
