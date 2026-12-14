// 功能：绑定 Apple EAP 接口：写 SoC 寄存器选择 EAN 模式，调用 ean_bind_config 注册功能、iap_ean_bind 查找端点并 iap_ean_probe 建立字符设备。
// 名称：eap_function_bind_config
// 地址：0xc05e2e74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int eap_function_bind_config(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  DataSynchronizationBarrier(0xf);
  if (iRamf0800000 == 0x630) {
    _DAT_c084a71c = 1;
  }
  _DAT_c084a754 = 1;
  _DAT_c084a770 = 1;
  if (DAT_c08260bc == 0) {
    uVar1 = 0x2bc0;
  }
  else {
    uVar1 = 0x3bc0;
  }
  _DAT_c084aa74 = (undefined4 *)ioremap(uVar1 | 0x9c100000,4);
  DataSynchronizationBarrier(0xe);
  *_DAT_c084aa74 = 0;
  iounmap(_DAT_c084aa74);
  printk(&DAT_c077a2ec,"eap_function_bind_config",0x44);
  iVar2 = ean_bind_config(param_2,0);
  if (iVar2 == 0) {
    iap_ean_bind();
  }
  else {
    printk(&DAT_c077a2fc,"eap_function_bind_config");
  }
  iap_ean_probe();
  printk(&DAT_c0779ed8,**(undefined4 **)(_DAT_c084a808 + 0xcc));
  return iVar2;
}
