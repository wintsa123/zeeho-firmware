// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e68bfc、FUN_ram_02d1c4fe、FUN_ram_02d19f98、FUN_ram_02d1a0f2，使用字符串 "Buffered_UART_Sender"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1c71e
// 地址：0x2d1c71e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c71e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  FUN_ram_02e68bfc(unaff_gp + -0x1ac18,0);
  iVar1 = FUN_ram_02d1c4fe();
  if (iVar1 == 1) {
    uVar2 = FUN_ram_02d19f98("Buffered_UART_Sender");
    *(undefined4 *)(unaff_gp + -0x1e2d0) = uVar2;
    FUN_ram_02d1a0f2();
  }
  return;
}
