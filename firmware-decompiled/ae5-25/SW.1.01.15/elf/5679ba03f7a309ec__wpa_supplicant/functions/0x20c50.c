// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN_000204c8、FUN_000202fa，使用字符串 "wpa_msg_no_global: Failed to allocate message…"，并访问全局量 DAT_00143cf4，根据条件分支处理。
// 名称：FUN_00020c50
// 地址：0x20c50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020c50(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  size_t __size;
  undefined4 uStack_4;

  uStack_4 = param_4;
  iVar1 = vsnprintf((char *)0x0,0,param_3,&uStack_4);
  __size = iVar1 + 1;
  __s = malloc(__size);
  if (__s == (char *)0x0) {
    FUN_000204c8(5,"wpa_msg_no_global: Failed to allocate message buffer");
  }
  else {
    iVar1 = vsnprintf(__s,__size,param_3,&uStack_4);
    FUN_000204c8(param_2,&DAT_00143cf4,__s);
    if (DAT_00172460 != (code *)0x0) {
      (*DAT_00172460)(param_1,param_2,2,__s,iVar1);
    }
    FUN_000202fa(__s,__size);
  }
  return;
}
