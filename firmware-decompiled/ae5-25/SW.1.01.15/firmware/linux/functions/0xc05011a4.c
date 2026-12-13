// 功能：功能未能确认；可见对 key_get_type_from_user_constprop_0、lookup_user_key 的调用。
// 名称：sys_add_key
// 地址：0xc05011a4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * sys_add_key(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  short sStack_3c;
  char cStack_3a;

  if (0xfffff < param_4) {
    return &DAT_ffffffea;
  }
  pcVar1 = (char *)key_get_type_from_user_constprop_0(&iStack_40,param_1);
  if ((int)pcVar1 < 0) {
    return pcVar1;
  }
  pcVar1 = (char *)0x0;
  if (param_2 == 0) {
joined_r0xc05011ea:
    if (param_4 != 0) goto LAB_c05011ec;
LAB_c0501280:
    uVar2 = param_4;
LAB_c0501228:
    pcVar4 = (char *)lookup_user_key(param_5,1,4);
    if (pcVar4 < (char *)0xfffff001) {
      uStack_48 = 0;
      uStack_4c = 0xffffffff;
      uStack_50 = param_4;
      pcVar5 = (char *)key_create_or_update(pcVar4,&iStack_40,pcVar1,uVar2);
      if (pcVar5 < (char *)0xfffff001) {
        pcVar5 = *(char **)(((uint)pcVar5 & 0xfffffffe) + 4);
        key_put();
      }
      key_put((uint)pcVar4 & 0xfffffffe);
      pcVar4 = pcVar5;
    }
  }
  else {
    pcVar1 = (char *)strndup_user(param_2,0x1000);
    if ((char *)0xfffff000 < pcVar1) {
      return pcVar1;
    }
    if (*pcVar1 != '\0') {
      if ((((*pcVar1 == '.') && (iStack_40 == 0x7279656b)) && (sStack_3c == 0x6e69)) &&
         (cStack_3a == 'g')) {
        pcVar4 = (char *)0xffffffff;
        goto LAB_c0501272;
      }
      goto joined_r0xc05011ea;
    }
    kfree();
    pcVar1 = (char *)0x0;
    if (param_4 == 0) {
      pcVar1 = (char *)0x0;
      goto LAB_c0501280;
    }
LAB_c05011ec:
    uVar2 = __kmalloc(param_4,0x24002c0);
    if ((uVar2 == 0) && ((param_4 < 0x1001 || (uVar2 = vmalloc(param_4), uVar2 == 0)))) {
      pcVar4 = &DAT_fffffff4;
      goto LAB_c0501272;
    }
    uVar6 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
    if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar3 = arm_copy_from_user(uVar2,param_3,param_4);
      if (uVar3 == 0) goto LAB_c0501228;
      uVar6 = uVar2 + (param_4 - uVar3);
      param_4 = uVar3;
    }
    else {
      uVar6 = uVar2;
    }
    pcVar4 = (char *)0xfffffff2;
    __memzero(uVar6,param_4);
  }
  kvfree(uVar2);
LAB_c0501272:
  kfree(pcVar1);
  return pcVar4;
}
