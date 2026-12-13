// 功能：功能未能确认；可见查找字符串中的字符、移动可重叠的内存区间的操作。
// 名称：FUN_00033350
// 地址：0x33350
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033350(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  int local_1c;
  int iStack_18;

  local_1c = param_2;
  iStack_18 = param_3;
  iVar1 = FUN_00032cfc(param_2);
  *(int *)(param_1 + 0xf0) = iVar1;
  if (iVar1 == 0) {
    FUN_000204c8(3,"DPP: Unsupported curve: %s",param_2);
    return 0xffffffff;
  }
  if (param_3 == 0) {
    uVar2 = FUN_00032f84();
  }
  else {
    uVar2 = FUN_00032fb8(param_1 + 0xf0,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  if (*(int *)(param_1 + 0xac) != 0) {
    *(undefined4 *)(param_1 + 0xa8) = 1;
    iVar1 = FUN_000b2244();
    if (iVar1 != 0) {
      FUN_00032ce8("DPP: Compressed public key (DER)",iVar1);
      iVar3 = FUN_00033298(param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      if (iVar3 < 0) {
        FUN_000204c8(2,"DPP: Failed to hash public key");
        goto LAB_000333bc;
      }
      pcVar4 = (char *)FUN_000c0726(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),&local_1c)
      ;
      FUN_00020f40(iVar1);
      iVar1 = local_1c;
      if (pcVar4 != (char *)0x0) {
        __s = pcVar4;
        while (__s = strchr(__s,10), __s != (char *)0x0) {
          memmove(__s,__s + 1,(size_t)(pcVar4 + (iVar1 - (int)__s)));
        }
        free(*(void **)(param_1 + 0x24));
        *(char **)(param_1 + 0x24) = pcVar4;
        return 0;
      }
    }
  }
  iVar1 = 0;
LAB_000333bc:
  FUN_00020f40(iVar1);
  return 0xffffffff;
}
