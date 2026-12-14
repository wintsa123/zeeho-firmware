// 功能：IAP 端点绑定：检查全局 gadget 指针 _DAT_c084aa10 非空否则打印返回；初始化请求链表头，用 find_ep 查找 ep8in-bulk 与 ep2out-bulk 端点，分别写入端点描述符地址与端点号 0x88/0x02、maxpacket 0x200、mult=1，再调用 enable_iap 启用端点与注册 IAP 设备并打印绑定日志。
// 名称：iap_bind
// 地址：0xc05e1c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e1ca4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_bind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c084aa10;
  if (_DAT_c084aa10 == 0) {
    printk(&DAT_c0779c9c,param_2,0xc0000000,param_4);
    return;
  }
  _DAT_c084a9e0 = &DAT_c084a9e0;
  _DAT_c084a9e4 = &DAT_c084a9e0;
  iVar2 = find_ep(_DAT_c084aa10,"ep8in-bulk");
  _DAT_c084aa28 = iVar2;
  _DAT_c084a838 = find_ep(iVar1,"ep2out-bulk");
  *(undefined **)(iVar2 + 0x24) = &DAT_c082b07c;
  *(undefined **)(_DAT_c084a838 + 0x24) = &DAT_c082b088;
  *(undefined1 *)(iVar2 + 0x21) = 0x88;
  *(undefined1 *)(_DAT_c084a838 + 0x21) = 2;
  *(undefined2 *)(iVar2 + 0x1a) = 0x200;
  *(undefined2 *)(_DAT_c084a838 + 0x1a) = 0x200;
  *(undefined1 *)(iVar2 + 0x19) = 1;
  *(undefined1 *)(_DAT_c084a838 + 0x19) = 1;
  enable_iap();
  printk(&DAT_c0779cb4);
  return;
}
