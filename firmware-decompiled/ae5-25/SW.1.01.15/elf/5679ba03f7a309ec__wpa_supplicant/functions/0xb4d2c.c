// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0001f814、FUN_000b4b68、FUN_00051dee、free，使用字符串 "%s: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b4d2c
// 地址：0xb4d2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4d2c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_000204c8(2,"%s: %s","p2p_ctrl_asp_provision_resp",param_2,param_1,param_2);
  iVar1 = FUN_0001f814(param_2,&uStack_18);
  if (((iVar1 == 0) && (*(char *)(param_2 + 0x11) == ' ')) &&
     (__ptr = (void *)FUN_000b4b68(param_2 + 0x11), __ptr != (void *)0x0)) {
    if (-1 < *(int *)((int)__ptr + 4)) {
      uVar2 = FUN_00051dee(param_1,&uStack_18,0,3,__ptr);
      return uVar2;
    }
    free(__ptr);
  }
  return 0xffffffff;
}
