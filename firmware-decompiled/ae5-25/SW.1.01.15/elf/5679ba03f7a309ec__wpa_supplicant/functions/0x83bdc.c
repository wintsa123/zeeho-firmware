// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000855d8、FUN_00085642、FUN_000204c8、length、available，使用字符串 "EAPOL: EAP key not available"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083bdc
// 地址：0x83bdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00083bdc(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  void *__src;
  char *pcVar2;
  int iVar3;
  void *local_14;

  local_14 = param_2;
  if ((param_1 == 0) ||
     (iVar3 = param_1, iVar1 = FUN_000855d8(*(undefined4 *)(param_1 + 0x94)), iVar1 == 0)) {
    pcVar2 = "EAPOL: EAP key not available";
  }
  else {
    __src = (void *)FUN_00085642(*(undefined4 *)(param_1 + 0x94),&local_14);
    if (__src != (void *)0x0) {
      if (local_14 < param_3) {
        FUN_000204c8(2,"EAPOL: Requested key length (%lu) not available (len=%lu)",param_3,local_14,
                     iVar3);
        return local_14;
      }
      memcpy(param_2,__src,(size_t)param_3);
      FUN_000204c8(2,"EAPOL: Successfully fetched key (len=%lu)",param_3);
      return (void *)0x0;
    }
    pcVar2 = "EAPOL: Failed to get eapKeyData";
  }
  FUN_000204c8(2,pcVar2);
  return (void *)0xffffffff;
}
