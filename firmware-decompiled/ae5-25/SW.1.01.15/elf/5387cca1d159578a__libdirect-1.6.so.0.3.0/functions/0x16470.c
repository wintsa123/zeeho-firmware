// 功能：功能未能确认；可见对 direct_map_create 的调用。
// 名称：__D_conf_init
// 地址：0x16470
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_conf_init(void)

{
  int iVar1;

  direct_map_create(0x7b,&LAB_000163d0_1,&LAB_000163b4_1,0,&DAT_000354ec);
  iVar1 = direct_config;
  *(undefined4 *)(direct_config + 4) = 6;
  *(undefined2 *)(iVar1 + 0xa6) = 0x101;
  *(undefined4 *)(iVar1 + 0xb4) = 100;
  *(undefined1 *)(iVar1 + 10) = 1;
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(undefined4 *)(iVar1 + 0xa0) = 1;
  return;
}
