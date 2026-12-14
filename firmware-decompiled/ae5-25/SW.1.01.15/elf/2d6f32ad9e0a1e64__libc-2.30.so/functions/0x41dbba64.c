// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、wmemcpy、free、_IO_wsetb、SBORROW4，使用字符串 "offset >= oldend"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbba64
// 地址：0x41dbba64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dbba64(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  size_t __n;
  wchar_t *__s1;
  int iVar1;
  uint uVar2;
  int *piVar3;
  wchar_t *__s2;
  int iVar4;

  piVar3 = *(int **)(param_1 + 0x5c);
  __s2 = (wchar_t *)piVar3[6];
  __n = piVar3[7] - (int)__s2 >> 2;
  if ((int)param_3 <= (int)__n) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x3c) & 8) == 0) {
    uVar2 = param_3 + 100;
    if (uVar2 < 0x40000000) {
      iVar1 = piVar3[3];
      iVar4 = piVar3[5];
      __s1 = malloc(uVar2 * 4);
      if (__s1 != (wchar_t *)0x0) {
        if (__s2 != (wchar_t *)0x0) {
          wmemcpy(__s1,__s2,__n);
          free(__s2);
          piVar3[6] = 0;
        }
        iVar4 = iVar4 - iVar1;
        _IO_wsetb(param_1,__s1,__s1 + uVar2,1);
        uVar2 = iVar4 >> 2;
        iVar1 = iVar4 >> 0x1f;
        if (param_5 == 0) {
          *piVar3 = (*piVar3 - (int)__s2) + (int)__s1;
          piVar3[2] = (piVar3[2] - (int)__s2) + (int)__s1;
          piVar3[4] = (piVar3[4] - (int)__s2) + (int)__s1;
          piVar3[5] = piVar3[7];
          piVar3[3] = (int)__s1;
          piVar3[1] = (piVar3[1] - (int)__s2) + (int)__s1;
          if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar2)) < 0 ==
              (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar2)))) {
            wmemset((wchar_t *)((int)__s1 + iVar4),L'\0',param_3 - uVar2);
            return 0;
          }
        }
        else {
          piVar3[3] = (piVar3[3] - (int)__s2) + (int)__s1;
          piVar3[4] = (piVar3[4] - (int)__s2) + (int)__s1;
          piVar3[2] = (int)__s1;
          *piVar3 = (*piVar3 - (int)__s2) + (int)__s1;
          piVar3[1] = piVar3[7];
          piVar3[5] = (piVar3[5] - (int)__s2) + (int)__s1;
          if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar2)) < 0 ==
              (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar2)))) {
            wmemset((wchar_t *)((int)__s1 + iVar4),L'\0',param_3 - uVar2);
            return 0;
          }
        }
                    /* WARNING: Subroutine does not return */
        __assert_fail("offset >= oldend","wstrops.c",0xe1,"enlarge_userbuf");
      }
    }
  }
  return 1;
}
