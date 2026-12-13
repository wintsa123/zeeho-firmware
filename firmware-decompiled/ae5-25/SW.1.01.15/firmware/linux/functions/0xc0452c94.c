// 功能：功能未能确认；可见对 strcmp、strstr 的调用。
// 名称：unknown_module_param_cb
// 地址：0xc0452c94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unknown_module_param_cb(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;

  iVar1 = strcmp(param_1,"async_probe");
  if (iVar1 == 0) {
    *(undefined1 *)(param_4 + 0xb8) = 1;
  }
  else {
    pcVar2 = strstr(param_1,"dyndbg");
    if (pcVar2 == (char *)0x0) {
      printk(&DAT_c0750c74,param_3,param_1);
    }
    else {
      printk(&DAT_c0750c9c);
    }
  }
  return 0;
}
