// 功能：实现 wcsnrtombs：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、wcsnlen、FUN_41dd7ad8、_dl_mcount_wrapper_check、__assert_fail，使用字符串 "status == __GCONV_OK || status == __GCONV_EMP…"，并访问全局量 DAT_41e62fd0，根据条件分支处理。
// 名称：wcsnrtombs
// 地址：0x41dd0f04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsnrtombs(char *__dst,wchar_t **__src,size_t __nwc,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  code *pcVar7;
  int *piVar8;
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
    __ps = (mbstate_t *)&DAT_41e62fd0;
  }
  if (__nwc == 0) {
    return 0;
  }
  pwVar6 = *__src;
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_134 = __ps;
  sVar1 = wcsnlen(pwVar6,__nwc - 1);
  pwVar6 = pwVar6 + sVar1 + 1;
  pcVar7 = *(code **)*puVar3;
  puVar4 = *(undefined4 **)(pcVar7 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    if (pcVar7 == FUN_41e60228) {
      puVar4 = &DAT_41e60e08;
    }
    else {
      FUN_41dd7ad8(pcVar7);
      puVar4 = *(undefined4 **)(pcVar7 + 0x14);
    }
  }
  piVar8 = (int *)puVar4[2];
  pcVar7 = (code *)piVar8[5];
  if (*piVar8 != 0) {
    pcVar7 = (code *)((uint)pcVar7 ^ __pointer_chk_guard);
  }
  if (__dst == (char *)0x0) {
    local_158 = *__src;
    local_150.__count = local_134->__count;
    local_150.__value.__wch = (local_134->__value).__wch;
    local_144 = acStack_28;
    local_134 = &local_150;
    pcVar5 = (char *)0x0;
    do {
      local_148 = acStack_128;
      _dl_mcount_wrapper_check(pcVar7);
      uVar2 = (*pcVar7)(piVar8,&local_148,&local_158,pwVar6,0,auStack_154,0,1);
      pcVar5 = local_148 + ((int)pcVar5 - (int)acStack_128);
    } while (uVar2 == 5);
    if ((uVar2 & 0xfffffffb) != 0) goto LAB_41dd103a;
    if (local_148[-1] == '\0') {
      pcVar5 = pcVar5 + -1;
    }
  }
  else {
    local_144 = __dst + __len;
    local_148 = __dst;
    _dl_mcount_wrapper_check(pcVar7);
    uVar2 = (*pcVar7)(piVar8,&local_148,__src,pwVar6,0,acStack_128,0,1);
    pcVar5 = local_148 + -(int)__dst;
    if ((uVar2 & 0xfffffffb) != 0) {
LAB_41dd103a:
      if (2 < uVar2 - 5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"wcsnrtombs.c",0x86,"__wcsnrtombs");
      }
      if (uVar2 == 5) {
        return (size_t)pcVar5;
      }
      goto LAB_41dd1044;
    }
    if (local_148[-1] == '\0') {
      if (local_148 == __dst) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("data.__outbuf != (unsigned char *) dst","wcsnrtombs.c",0x7d,"__wcsnrtombs");
      }
      if (local_134->__count != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("__mbsinit (data.__statep)","wcsnrtombs.c",0x7e,"__wcsnrtombs");
      }
      pcVar5 = pcVar5 + -1;
      *__src = (wchar_t *)0x0;
    }
  }
  if (uVar2 == 4 || (uVar2 == 0 || uVar2 == 5)) {
    return (size_t)pcVar5;
  }
LAB_41dd1044:
  puVar3[2] = 0x54;
  return 0xffffffff;
}
