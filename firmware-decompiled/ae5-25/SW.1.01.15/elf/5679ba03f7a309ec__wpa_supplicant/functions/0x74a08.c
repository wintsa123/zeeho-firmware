// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr，使用字符串 "ethernet"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00074a08
// 地址：0x74a08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00074a08(char *param_1)

{
  char *pcVar1;
  uint uVar2;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar2 = 0x3108;
  }
  else {
    pcVar1 = strstr(param_1,"ethernet");
    if (pcVar1 == (char *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    pcVar1 = strstr(param_1,"label");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 4;
    }
    pcVar1 = strstr(param_1,"display");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 8;
    }
    pcVar1 = strstr(param_1,"ext_nfc_token");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x10;
    }
    pcVar1 = strstr(param_1,"int_nfc_token");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x20;
    }
    pcVar1 = strstr(param_1,"nfc_interface");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x40;
    }
    pcVar1 = strstr(param_1,"push_button");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x80;
    }
    pcVar1 = strstr(param_1,"keypad");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x100;
    }
    pcVar1 = strstr(param_1,"virtual_display");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x2008;
    }
    pcVar1 = strstr(param_1,"physical_display");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x4008;
    }
    pcVar1 = strstr(param_1,"virtual_push_button");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x280;
    }
    pcVar1 = strstr(param_1,"physical_push_button");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x480;
    }
    pcVar1 = strstr(param_1,"p2ps");
    if (pcVar1 != (char *)0x0) {
      uVar2 = uVar2 | 0x1000;
    }
  }
  return uVar2;
}
