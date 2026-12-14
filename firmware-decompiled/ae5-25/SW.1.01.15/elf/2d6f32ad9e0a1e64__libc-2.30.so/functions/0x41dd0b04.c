// 功能：实现 wcsrtombs：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41dd7ad8、wcslen、_dl_mcount_wrapper_check、__assert_fail，使用字符串 "data.__outbuf[-1] == \'\\0\'"，并访问全局量 DAT_41e62fc0，根据条件分支处理。
// 名称：wcsrtombs
// 地址：0x41dd0b04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsrtombs(char *__dst,wchar_t **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  char *pcVar6;
  int *piVar7;
  wchar_t *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wchar_t *local_158;
  undefined1 auStack_154 [4];
  mbstate_t local_150;
  char *local_148;
  char *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  mbstate_t *local_134;
  char acStack_128 [256];
  char acStack_28 [4];

  local_13c = 0;
  uStack_138 = 1;
  local_140 = 1;
  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)&DAT_41e62fc0;
  }
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar5 = *(code **)*puVar3;
  puVar4 = *(undefined4 **)(pcVar5 + 0x14);
  local_134 = __ps;
  if (puVar4 == (undefined4 *)0x0) {
    if (pcVar5 == FUN_41e60228) {
      puVar4 = &DAT_41e60e08;
    }
    else {
      FUN_41dd7ad8(pcVar5);
      puVar4 = *(undefined4 **)(pcVar5 + 0x14);
    }
  }
  piVar7 = (int *)puVar4[2];
  pcVar5 = (code *)piVar7[5];
  if (*piVar7 != 0) {
    pcVar5 = (code *)((uint)pcVar5 ^ __pointer_chk_guard);
  }
  __s = *__src;
  if (__dst == (char *)0x0) {
    sVar1 = wcslen(__s);
    local_150.__count = local_134->__count;
    local_150.__value.__wch = (local_134->__value).__wch;
    local_144 = acStack_28;
    local_134 = &local_150;
    pcVar6 = (char *)0x0;
    local_158 = __s;
    do {
      local_148 = acStack_128;
      _dl_mcount_wrapper_check(pcVar5);
      uVar2 = (*pcVar5)(piVar7,&local_148,&local_158,__s + sVar1 + 1,0,auStack_154,0,1);
      pcVar6 = local_148 + ((int)pcVar6 - (int)acStack_128);
    } while (uVar2 == 5);
    if ((uVar2 & 0xfffffffb) != 0) goto LAB_41dd0b9e;
    pcVar6 = pcVar6 + -1;
    if (local_148[-1] != '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("data.__outbuf[-1] == \'\\0\'","wcsrtombs.c",0x5e,"__wcsrtombs");
    }
  }
  else {
    sVar1 = wcsnlen(__s,__len);
    local_144 = __dst + __len;
    local_148 = __dst;
    _dl_mcount_wrapper_check(pcVar5);
    uVar2 = (*pcVar5)(piVar7,&local_148,__src,__s + sVar1 + 1,0,acStack_128,0,1);
    pcVar6 = local_148 + -(int)__dst;
    if ((uVar2 & 0xfffffffb) != 0) {
LAB_41dd0b9e:
      if (2 < uVar2 - 5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"wcsrtombs.c",0x83,"__wcsrtombs");
      }
      if (uVar2 == 5) {
        return (size_t)pcVar6;
      }
      goto LAB_41dd0baa;
    }
    if (local_148[-1] == '\0') {
      if (local_148 == __dst) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("data.__outbuf != (unsigned char *) dst","wcsrtombs.c",0x7a,"__wcsrtombs");
      }
      if (local_134->__count != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("__mbsinit (data.__statep)","wcsrtombs.c",0x7b,"__wcsrtombs");
      }
      pcVar6 = pcVar6 + -1;
      *__src = (wchar_t *)0x0;
    }
  }
  if (uVar2 == 4 || (uVar2 == 0 || uVar2 == 5)) {
    return (size_t)pcVar6;
  }
LAB_41dd0baa:
  puVar3[2] = 0x54;
  return 0xffffffff;
}
