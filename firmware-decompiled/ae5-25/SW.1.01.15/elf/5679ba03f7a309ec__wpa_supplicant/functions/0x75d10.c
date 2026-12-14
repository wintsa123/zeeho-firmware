// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b12a8、FUN_000252fa、FUN_000204c8，使用字符串 "WPS: No Authenticator attribute included"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075d10
// 地址：0x75d10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075d10(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [36];

  if (param_2 == 0) {
    pcVar1 = "WPS: No Authenticator attribute included";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x134);
    if (iVar2 == 0) {
      pcVar1 = "WPS: Last message not available for validating authenticator";
    }
    else {
      local_40 = *(undefined4 *)(iVar2 + 8);
      local_38 = *(undefined4 *)(iVar2 + 4);
      local_3c = *(undefined4 *)(param_3 + 8);
      local_34 = *(int *)(param_3 + 4) + -0xc;
      iVar2 = FUN_000b12a8(param_1 + 0xe4,0x20,2,&local_40,&local_38,auStack_30);
      if ((-1 < iVar2) && (iVar2 = FUN_000252fa(auStack_30,param_2,8), iVar2 == 0)) {
        return 0;
      }
      pcVar1 = "WPS: Incorrect Authenticator";
    }
  }
  FUN_000204c8(2,pcVar1);
  return 0xffffffff;
}
