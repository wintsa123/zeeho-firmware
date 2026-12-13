// 功能：读取 name。
// 名称：get_name
// 地址：0xc060d214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_name(int param_1,uint param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  uint __n;
  char acStack_118 [260];

  mutex_lock(&DAT_c082ddc4);
  if (*(char *)(param_1 + 0xb) == '\0') {
    __n = 0xb;
    builtin_strncpy(acStack_118,"dev/ashmem",0xb);
  }
  else {
    sVar1 = strlen((char *)(param_1 + 0xb));
    __n = sVar1 + 1;
    mmiocpy(acStack_118,(char *)(param_1 + 0xb),__n);
  }
  mutex_unlock(&DAT_c082ddc4);
  uVar3 = *(uint *)(((uint)acStack_118 & 0xffffe000) + 8);
  if (!CARRY4(param_2,__n) && param_2 + __n <= uVar3) {
    uVar3 = 0;
  }
  if ((uVar3 == 0) && (iVar2 = arm_copy_to_user(param_2,acStack_118,__n), iVar2 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
