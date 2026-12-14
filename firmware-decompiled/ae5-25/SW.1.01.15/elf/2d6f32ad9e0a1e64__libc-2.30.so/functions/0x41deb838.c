// 功能：实现 fnmatch：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、FUN_41dea9c8、strnlen、mbsrtowcs，使用字符串 "mbsinit (&ps)"，并访问全局量 LAB_41deb9a4，根据条件分支处理。
// 名称：fnmatch
// 地址：0x41deb838
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fnmatch(char *__pattern,char *__name,int __flags)

{
  size_t sVar1;
  int iVar2;
  wchar_t *__dst;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_60 [4];
  wchar_t *local_50 [3];
  char *local_44 [2];
  wchar_t *local_3c;
  mbstate_t local_38;

  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar6 = local_60;
  local_50[2] = (wchar_t *)__name;
  local_44[0] = __pattern;
  if (*(int *)(*(int *)*puVar3 + 0x58) == 1) {
    sVar1 = strlen(__name);
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[0] = __flags;
    iVar2 = FUN_41dea9c8(local_44[0],__name,__name + sVar1,__flags & 4);
    return iVar2;
  }
  local_38.__count = 0;
  local_38.__value.__wch = 0;
  local_3c = (wchar_t *)__pattern;
  sVar1 = strnlen(__pattern,0x400);
  if (sVar1 < 0x400) {
    iVar2 = (sVar1 + 1) * 4;
    iVar5 = -(iVar2 + 7U & 0xfffffff8);
    piVar6 = (int *)((int)local_60 + iVar5);
    __dst = (wchar_t *)((int)local_50 + iVar5);
    sVar1 = mbsrtowcs(__dst,(char **)&local_3c,sVar1 + 1,&local_38);
    if (sVar1 == 0xffffffff) {
      return -1;
    }
    local_50[1] = local_3c;
    if (local_3c != (wchar_t *)0x0) {
      local_38.__count = 0;
      local_38.__value.__wch = 0;
      piVar6 = (int *)((int)local_60 + iVar5);
      goto LAB_41deb9a4;
    }
  }
  else {
    iVar2 = 0;
LAB_41deb9a4:
    sVar1 = mbsrtowcs((wchar_t *)0x0,local_44,0,&local_38);
    if (sVar1 == 0xffffffff) {
      return -1;
    }
    if (0x3ffffffe < sVar1) {
      puVar3[2] = 0xc;
      return -2;
    }
    __dst = malloc((sVar1 + 1) * 4);
    local_50[1] = __dst;
    if (local_38.__count != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mbsinit (&ps)","fnmatch.c",0x17a,"__fnmatch");
    }
    if (__dst == (wchar_t *)0x0) {
      return -2;
    }
    mbsrtowcs(__dst,local_44,sVar1 + 1,&local_38);
  }
  pwVar4 = local_50[2];
  if (local_38.__count != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mbsinit (&ps)","fnmatch.c",0x180,"__fnmatch");
  }
  sVar1 = strnlen((char *)local_50[2],0x400);
  local_3c = pwVar4;
  piVar7 = piVar6;
  if (sVar1 < 0x400) {
    iVar5 = (sVar1 + 1) * 4;
    iVar2 = iVar2 + iVar5;
    iVar5 = -(iVar5 + 7U & 0xfffffff8);
    piVar7 = (int *)((int)piVar6 + iVar5);
    pwVar4 = (wchar_t *)((int)piVar6 + iVar5 + 0x10);
    sVar1 = mbsrtowcs(pwVar4,(char **)&local_3c,sVar1 + 1,&local_38);
    if (sVar1 == 0xffffffff) goto LAB_41deb9ec;
    local_50[0] = local_3c;
    if (local_3c == (wchar_t *)0x0) goto LAB_41deb976;
    local_38.__count = 0;
    local_38.__value.__wch = 0;
    piVar7 = (int *)((int)piVar6 + iVar5);
  }
  sVar1 = mbsrtowcs((wchar_t *)0x0,(char **)(local_50 + 2),0,&local_38);
  if (sVar1 != 0xffffffff) {
    if (0x3ffffffe < sVar1) {
      free(local_50[1]);
      puVar3[2] = 0xc;
      return -2;
    }
    pwVar4 = malloc((sVar1 + 1) * 4);
    local_50[0] = pwVar4;
    if (pwVar4 == (wchar_t *)0x0) {
      free(local_50[1]);
      return -2;
    }
    if (local_38.__count != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mbsinit (&ps)","fnmatch.c",0x1b2,"__fnmatch");
    }
    mbsrtowcs(pwVar4,(char **)(local_50 + 2),sVar1 + 1,&local_38);
LAB_41deb976:
    *piVar7 = __flags;
    piVar7[2] = iVar2;
    piVar7[1] = 0;
    iVar2 = FUN_41de96c0(__dst,pwVar4,pwVar4 + sVar1,__flags & 4);
    free(local_50[0]);
    free(local_50[1]);
    return iVar2;
  }
LAB_41deb9ec:
  free(local_50[1]);
  return -1;
}
