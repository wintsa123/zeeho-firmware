// 功能：功能未能确认；通过 param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_ram_02e6903c
// 地址：0x2e6903c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6903c(int param_1)

{
  int unaff_gp;

  FUN_ram_02e6996e(unaff_gp + 0x37f8,param_1);
  do {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),*(code **)(param_1 + 0x10));
    FUN_ram_02e68ff2();
  } while( true );
}
