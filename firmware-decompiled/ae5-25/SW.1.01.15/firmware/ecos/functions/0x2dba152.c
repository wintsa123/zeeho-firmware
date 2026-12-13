// 功能：功能未能确认；调用 FUN_ram_02db9ed0。
// 名称：FUN_ram_02dba152
// 地址：0x2dba152
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba152(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x590) == 0) {
    return 0xfffffff3;
  }
  uVar1 = FUN_ram_02db9ed0();
  return uVar1;
}
