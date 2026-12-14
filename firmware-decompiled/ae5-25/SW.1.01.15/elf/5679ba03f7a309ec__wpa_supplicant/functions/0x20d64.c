// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN_000204c8、FUN_000202fa，使用字符串 "hostapd_logger: Failed to allocate message bu…"，并访问全局量 DAT_00172468，根据条件分支处理。
// 名称：FUN_00020d64
// 地址：0x20d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020d64(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5,undefined1 param_6)

{
  int iVar1;
  char *__s;
  size_t __size;

  iVar1 = vsnprintf((char *)0x0,0,param_5,&param_6);
  __size = iVar1 + 1;
  __s = malloc(__size);
  if (__s == (char *)0x0) {
    FUN_000204c8(5,"hostapd_logger: Failed to allocate message buffer");
  }
  else {
    iVar1 = vsnprintf(__s,__size,param_5,&param_6);
    if (DAT_00172468 == (code *)0x0) {
      if (param_2 == (undefined1 *)0x0) {
        FUN_000204c8(2,"hostapd_logger: %s",__s);
      }
      else {
        FUN_000204c8(2,"hostapd_logger: STA %02x:%02x:%02x:%02x:%02x:%02x - %s",*param_2,param_2[1],
                     param_2[2],param_2[3],param_2[4],param_2[5],__s);
      }
    }
    else {
      (*DAT_00172468)(param_1,param_2,param_3,param_4,__s,iVar1);
    }
    FUN_000202fa(__s,__size);
  }
  return;
}
