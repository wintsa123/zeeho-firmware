// 功能：功能未能确认；可见函数指针操作。
// 名称：__D_init_all
// 地址：0x15df0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_init_all(void)

{
  code *pcVar1;
  undefined **ppuVar2;

  ppuVar2 = (undefined **)&UNK_00034e90;
  pcVar1 = __D_conf_init;
  while ((*pcVar1)(), ppuVar2 != &PTR___D_interface_dbg_init_00034eb8) {
    ppuVar2 = ppuVar2 + 1;
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}
