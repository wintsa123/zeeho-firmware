// 功能：实现 wpa_msg：处理相关业务逻辑；调用 vsnprintf、malloc、wpa_printf、snprintf、bin_clear_free，使用字符串 "wpa_msg: Failed to allocate message buffer"，并访问全局量 DAT_000342ec，根据条件分支处理。
// 名称：wpa_msg
// 地址：0x19638
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_msg(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  uint uVar2;
  size_t __size;
  char local_ac [132];
  undefined4 uStack_4;

  uStack_4 = param_4;
  iVar1 = vsnprintf((char *)0x0,0,param_3,&uStack_4);
  __size = iVar1 + 1;
  __s = malloc(__size);
  if (__s == (char *)0x0) {
    wpa_printf(5,"wpa_msg: Failed to allocate message buffer");
  }
  else {
    local_ac[0] = '\0';
    if (((DAT_000342ec != (code *)0x0) && (iVar1 = (*DAT_000342ec)(param_1), iVar1 != 0)) &&
       (uVar2 = snprintf(local_ac,0x82,"%s: ",iVar1), 0x81 < uVar2)) {
      local_ac[0] = '\0';
    }
    iVar1 = vsnprintf(__s,__size,param_3,&uStack_4);
    wpa_printf(param_2,&DAT_00021afd,local_ac,__s);
    if (DAT_000342e8 != (code *)0x0) {
      (*DAT_000342e8)(param_1,param_2,0,__s,iVar1);
    }
    bin_clear_free(__s,__size);
  }
  return;
}
