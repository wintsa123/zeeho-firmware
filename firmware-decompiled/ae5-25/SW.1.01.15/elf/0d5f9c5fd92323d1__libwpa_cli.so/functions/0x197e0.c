// 功能：功能未能确认；检查函数指针 DAT_000342e8 是否为空。
// 名称：wpa_msg_global_ctrl
// 地址：0x197e0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_msg_global_ctrl(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  size_t __size;
  undefined4 uStack_4;

  if (DAT_000342e8 != (code *)0x0) {
    uStack_4 = param_4;
    iVar1 = vsnprintf((char *)0x0,0,param_3,&uStack_4);
    __size = iVar1 + 1;
    __s = malloc(__size);
    if (__s == (char *)0x0) {
      wpa_printf(5,"wpa_msg_global_ctrl: Failed to allocate message buffer");
    }
    else {
      iVar1 = vsnprintf(__s,__size,param_3,&uStack_4);
      (*DAT_000342e8)(param_1,param_2,1,__s,iVar1);
      bin_clear_free(__s,__size);
    }
  }
  return;
}
