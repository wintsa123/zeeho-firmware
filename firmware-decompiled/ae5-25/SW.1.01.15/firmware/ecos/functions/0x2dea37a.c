// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_ram_02dea37a
// 地址：0x2dea37a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dea37a(int param_1,int param_2)

{
  undefined8 uVar1;

  uVar1 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if (param_2 == 1) {
    return;
  }
  FUN_ram_02d10d20(uVar1,90000,0);
  return;
}
