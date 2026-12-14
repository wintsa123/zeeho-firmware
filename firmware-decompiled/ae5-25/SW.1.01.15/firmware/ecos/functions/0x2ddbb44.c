// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1bc02、FUN_ram_02d1bd14、FUN_ram_02d1bb6e，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddbb44
// 地址：0x2ddbb44
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02ddbb44(void)

{
  int unaff_gp;

  FUN_ram_02e6869e("%s\n","diag_uart_dsr");
  if (4 < *(int *)(unaff_gp + 0x2dc)) {
    _DAT_ram_9c00f91c = _DAT_ram_9c00f91c & 0xffffffdf;
    FUN_ram_02d1bc02(*(undefined4 *)(unaff_gp + -0x1df44));
    FUN_ram_02d1bd14(*(undefined4 *)(unaff_gp + -0x1df44));
    FUN_ram_02e6869e("\nuart irq disabled\n");
    *(undefined4 *)(unaff_gp + 0x2dc) = 0;
  }
  FUN_ram_02d1bb6e(0x23);
  return 1;
}
