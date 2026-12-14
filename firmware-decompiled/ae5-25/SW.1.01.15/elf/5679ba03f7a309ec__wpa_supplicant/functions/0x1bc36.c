// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_000204c8、FUN_000202fa、strncmp、strlen，使用字符串 "NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bc36
// 地址：0x1bc36
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bc36(undefined4 *param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  void *__s2;
  char *pcVar3;
  void *__s1;
  undefined4 *puVar4;
  int local_1c;

  puVar4 = param_1;
  local_1c = param_2;
  iVar1 = strcmp(param_4,"NULL");
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0xd0) == 0) {
      return 1;
    }
    FUN_000204c8(2,"Unset configuration string \'machine_password\'");
    FUN_000202fa(*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4));
    *(undefined4 *)(param_2 + 0xd0) = 0;
    *(undefined4 *)(param_2 + 0xd4) = 0;
    return 0;
  }
  iVar1 = strncmp(param_4,"hash:",5);
  if (iVar1 == 0) {
    sVar2 = strlen(param_4 + 5);
    if (sVar2 == 0x20) {
      __s2 = malloc(0x10);
      if (__s2 == (void *)0x0) {
        return 0xffffffff;
      }
      iVar1 = FUN_0001f8f2(param_4 + 5,__s2,0x10);
      if (iVar1 == 0) {
        FUN_000208a8(1,*param_1,__s2,0x10);
        __s1 = *(void **)(param_2 + 0xd0);
        if ((((__s1 == (void *)0x0) || (*(int *)(param_2 + 0xd4) != 0x10)) ||
            (iVar1 = memcmp(__s1,__s2,0x10), iVar1 != 0)) ||
           (-1 < *(int *)(param_2 + 0x200) << 0x1d)) {
          FUN_000202fa(__s1,*(undefined4 *)(param_2 + 0xd4));
          *(undefined4 *)(param_2 + 0xd4) = 0x10;
          *(void **)(param_2 + 0xd0) = __s2;
          *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) & 0xfffffff7 | 4;
          return 0;
        }
        FUN_000202fa(__s2,0x10);
        return 1;
      }
      free(__s2);
      pcVar3 = "Line %d: Invalid machine_password hash";
    }
    else {
      pcVar3 = "Line %d: Invalid machine_password hash length (expected 32 hex digits)";
    }
  }
  else {
    iVar1 = FUN_0001fd50(param_4,&local_1c);
    if (iVar1 != 0) {
      FUN_000208e8(1,*param_1,iVar1,local_1c,puVar4);
      FUN_000202fa(*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4));
      *(int *)(param_2 + 0xd0) = iVar1;
      *(int *)(param_2 + 0xd4) = local_1c;
      *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) & 0xfffffff3;
      return 0;
    }
    pcVar3 = "Line %d: failed to parse machine_password.";
  }
  FUN_000204c8(5,pcVar3,param_3);
  return 0xffffffff;
}
