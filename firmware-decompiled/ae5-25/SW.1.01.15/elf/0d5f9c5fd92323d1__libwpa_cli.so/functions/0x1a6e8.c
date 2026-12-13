// 功能：功能未能确认；可见对 hwaddr_aton、snprintf 的调用。
// 名称：cli_txt_list_del_addr
// 地址：0x1a6e8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void cli_txt_list_del_addr(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];

  iVar1 = hwaddr_aton(param_2,&local_24);
  if (-1 < iVar1) {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    cli_txt_list_del(param_1,acStack_1c);
  }
  return;
}
