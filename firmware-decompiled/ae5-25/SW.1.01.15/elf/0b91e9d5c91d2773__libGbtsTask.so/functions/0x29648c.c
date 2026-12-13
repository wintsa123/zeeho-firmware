// 功能：读取 btsnoop_dump_persist。
// 名称：get_btsnoop_dump_persist
// 地址：0x29648c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 get_btsnoop_dump_persist(char *param_1)

{
  char cVar1;
  int iVar2;
  char *__src;
  undefined4 uVar3;

  if (param_1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar2 = ap_is_uart_log_file();
    if (iVar2 == 1) {
      __src = (char *)ap_get_goc_dir();
      strcpy(param_1,__src);
      uVar3 = 1;
    }
    else {
      cVar1 = *param_1;
      if (cVar1 == '0') {
        uVar3 = 0;
      }
      else if (cVar1 == '1') {
        uVar3 = 1;
      }
      else if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
