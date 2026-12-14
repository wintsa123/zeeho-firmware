// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN_000204c8、snprintf、FUN_000202fa，使用字符串 "wpa_msg: Failed to allocate message buffer"，并访问全局量 DAT_00172464，根据条件分支处理。
// 名称：FUN_00020a34
// 地址：0x20a34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020a34(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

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
    FUN_000204c8(5,"wpa_msg: Failed to allocate message buffer");
  }
  else {
    local_ac[0] = '\0';
    if (((DAT_00172464 != (code *)0x0) && (iVar1 = (*DAT_00172464)(param_1), iVar1 != 0)) &&
       (uVar2 = snprintf(local_ac,0x82,"%s: ",iVar1), 0x81 < uVar2)) {
      local_ac[0] = '\0';
    }
    iVar1 = vsnprintf(__s,__size,param_3,&uStack_4);
    FUN_000204c8(param_2,"%s%s",local_ac,__s);
    if (DAT_00172460 != (code *)0x0) {
      (*DAT_00172460)(param_1,param_2,0,__s,iVar1);
    }
    FUN_000202fa(__s,__size);
  }
  return;
}
