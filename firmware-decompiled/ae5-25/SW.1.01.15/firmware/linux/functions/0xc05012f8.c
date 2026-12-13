// 功能：功能未能确认；可见对 key_get_type_from_user_constprop_0、strndup_user 的调用。
// 名称：sys_request_key
// 地址：0xc05012f8
// 组件：Linux
// 反编译器：Ghidra 12.2

char * sys_request_key(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_40 [36];

  pcVar1 = (char *)key_get_type_from_user_constprop_0(auStack_40,param_1);
  if ((int)pcVar1 < 0) {
    return pcVar1;
  }
  pcVar1 = (char *)strndup_user(param_2,0x1000);
  if ((char *)0xfffff000 < pcVar1) {
    return pcVar1;
  }
  if (param_3 == 0) {
    __s = (char *)0x0;
    sVar2 = 0;
  }
  else {
    __s = (char *)strndup_user(param_3,0x1000);
    if ((char *)0xfffff000 < __s) goto LAB_c05013b0;
    sVar2 = strlen(__s);
  }
  uVar6 = 0;
  if (param_4 == 0) {
LAB_c050135c:
    pcVar3 = (char *)key_type_lookup(auStack_40);
    if (pcVar3 < (char *)0xfffff001) {
      pcVar4 = (char *)request_key_and_link(pcVar3,pcVar1,__s,sVar2,0,uVar6,0);
      if (pcVar4 < (char *)0xfffff001) {
        pcVar5 = (char *)wait_for_key_construction(pcVar4,1);
        if (-1 < (int)pcVar5) {
          pcVar5 = *(char **)(pcVar4 + 4);
        }
        key_put(pcVar4);
        pcVar4 = pcVar5;
      }
      key_type_put(pcVar3);
      pcVar3 = pcVar4;
    }
    key_put(uVar6);
  }
  else {
    pcVar3 = (char *)lookup_user_key(param_4,1,4);
    if (pcVar3 < (char *)0xfffff001) {
      uVar6 = (uint)pcVar3 & 0xfffffffe;
      goto LAB_c050135c;
    }
  }
  kfree(__s);
  __s = pcVar3;
LAB_c05013b0:
  kfree(pcVar1);
  return __s;
}
