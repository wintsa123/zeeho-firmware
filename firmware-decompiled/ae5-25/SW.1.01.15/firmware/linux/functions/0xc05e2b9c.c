// 功能：绑定 IAP 专用端点：在当前 USB 配置中查找 ep8in-bulk 与 ep2out-bulk，设置端点描述符、方向和大包长 0x200，使能 IAP-EAN 通道。
// 名称：iap_ean_bind
// 地址：0xc05e2b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e2c14) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_ean_bind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c084aa10;
  if (_DAT_c084aa10 == 0) {
    printk(&DAT_c077a1d8,param_2,0x80000000,param_4);
    return;
  }
  _DAT_c084a9e0 = &DAT_c084a9e0;
  _DAT_c084a9e4 = &DAT_c084a9e0;
  iVar2 = find_ep(_DAT_c084aa10,"ep8in-bulk");
  _DAT_c084aa28 = iVar2;
  _DAT_c084a838 = find_ep(iVar1,"ep2out-bulk");
  *(undefined **)(iVar2 + 0x24) = &DAT_c082b1a4;
  *(undefined **)(_DAT_c084a838 + 0x24) = &DAT_c082b1b0;
  *(undefined1 *)(iVar2 + 0x21) = 0x88;
  *(undefined1 *)(_DAT_c084a838 + 0x21) = 2;
  *(undefined2 *)(iVar2 + 0x1a) = 0x200;
  *(undefined2 *)(_DAT_c084a838 + 0x1a) = 0x200;
  *(undefined1 *)(iVar2 + 0x19) = 1;
  *(undefined1 *)(_DAT_c084a838 + 0x19) = 1;
  enable_iap_ean();
  printk(&DAT_c077a1f0);
  return;
}
