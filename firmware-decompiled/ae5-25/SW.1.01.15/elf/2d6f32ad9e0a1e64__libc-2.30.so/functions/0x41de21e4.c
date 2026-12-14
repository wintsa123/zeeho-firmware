// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __nss_lookup_function、_dl_mcount_wrapper_check、coprocessor_movefromRt、strcmp、__libc_scratch_buffer_grow，使用字符串 "getgrent_r"，并访问全局量 LAB_41de224e，根据条件分支处理。
// 名称：FUN_41de21e4
// 地址：0x41de21e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41de21e4(undefined4 param_1,char *param_2,int param_3,int *param_4,int *param_5,
                undefined4 *param_6,int param_7)

{
  undefined4 *puVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  char *__s1;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_44c;
  undefined1 auStack_440 [8];
  int local_438;
  undefined4 *local_434;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];

  local_44c = (void *)*param_6;
  pcVar2 = (code *)__nss_lookup_function(param_1,"getgrent_r");
  if (pcVar2 == (code *)0x0) {
    iVar4 = -1;
  }
  else {
    pcVar3 = (code *)__nss_lookup_function(param_1,"setgrent");
    if (pcVar3 != (code *)0x0) {
      _dl_mcount_wrapper_check();
      iVar4 = (*pcVar3)();
      if (iVar4 != 1) {
        return iVar4;
      }
    }
    pcVar3 = (code *)__nss_lookup_function(param_1,"endgrent");
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_42c = 0x400;
    local_430 = auStack_428;
LAB_41de224e:
    do {
      _dl_mcount_wrapper_check(pcVar2);
      iVar5 = (*pcVar2)(auStack_440,local_430,local_42c,(undefined *)0x8 + iVar4);
      iVar8 = local_438;
      if (iVar5 != -2) {
        if (iVar5 != 1) goto LAB_41de22e2;
        if (local_438 != param_3) {
          __s1 = (char *)*local_434;
          puVar1 = local_434;
          while (__s1 != (char *)0x0) {
            iVar5 = strcmp(__s1,param_2);
            if (iVar5 == 0) {
              iVar5 = *param_4;
              if (0 < iVar5) {
                piVar7 = (int *)((int)local_44c + -4);
                iVar6 = 0;
                goto LAB_41de22a0;
              }
              if (iVar5 == 0) goto LAB_41de22ae;
              break;
            }
            puVar1 = puVar1 + 1;
            __s1 = (char *)*puVar1;
          }
        }
        goto LAB_41de224e;
      }
      if (*(int *)((undefined *)0x8 + iVar4) != 0x22) goto LAB_41de22e2;
      iVar8 = __libc_scratch_buffer_grow(&local_430);
    } while (iVar8 != 0);
    iVar4 = -2;
LAB_41de22e4:
    if (local_430 != auStack_428) {
      free(local_430);
    }
    if (pcVar3 != (code *)0x0) {
      _dl_mcount_wrapper_check(pcVar3);
      (*pcVar3)();
      return iVar4;
    }
  }
  return iVar4;
  while (iVar6 != iVar5) {
LAB_41de22a0:
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + 1;
    if (iVar8 == *piVar7) goto LAB_41de224e;
  }
LAB_41de22ae:
  if (iVar5 == *param_5) {
    if (param_7 < 1) {
      iVar8 = iVar5 << 1;
    }
    else {
      if (iVar5 == param_7) goto LAB_41de22e2;
      iVar8 = param_7;
      if (iVar5 * 2 <= param_7) {
        iVar8 = iVar5 * 2;
      }
    }
    local_44c = realloc(local_44c,iVar8 << 2);
    if (local_44c == (void *)0x0) {
LAB_41de22e2:
      iVar4 = 1;
      goto LAB_41de22e4;
    }
    *param_6 = local_44c;
    *param_5 = iVar8;
    iVar5 = *param_4;
    iVar8 = local_438;
  }
  *(int *)((int)local_44c + iVar5 * 4) = iVar8;
  *param_4 = iVar5 + 1;
  goto LAB_41de224e;
}
