// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dbcfcc、wmemchr、wmemcpy、__wuflow、_IO_sputbackc，操作全局量 LAB_41dba844、LAB_41dba8da，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dba7d4
// 地址：0x41dba7d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dba7d4(int param_1,wchar_t *param_2,uint param_3,wchar_t param_4,int param_5,
                undefined4 *param_6)

{
  wchar_t wVar1;
  int iVar2;
  uint __n;
  size_t __n_00;
  wchar_t *pwVar3;
  wchar_t *__s1;

  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    FUN_41dbcfcc(param_1,1);
  }
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    __s1 = param_2;
    do {
      while( true ) {
        pwVar3 = (wchar_t *)**(undefined4 **)(param_1 + 0x5c);
        iVar2 = (*(undefined4 **)(param_1 + 0x5c))[1] - (int)pwVar3;
        __n = iVar2 >> 2;
        if (iVar2 < 1) break;
        if (param_3 <= __n) {
          __n = param_3;
        }
        param_3 = param_3 - __n;
        iVar2 = wmemchr(pwVar3,param_4,__n);
        if (iVar2 != 0) {
          __n_00 = iVar2 - (int)pwVar3 >> 2;
          if ((-1 < param_5) && (iVar2 = iVar2 + 4, param_5 != 0)) {
            __n_00 = __n_00 + 1;
          }
          wmemcpy(__s1,pwVar3,__n_00);
          **(int **)(param_1 + 0x5c) = iVar2;
          return __n_00 + ((int)__s1 - (int)param_2 >> 2);
        }
        wmemcpy(__s1,pwVar3,__n);
        pwVar3 = __s1 + __n;
        **(int **)(param_1 + 0x5c) = __n * 4 + **(int **)(param_1 + 0x5c);
        __s1 = pwVar3;
        if (param_3 == 0) goto LAB_41dba844;
      }
      param_3 = param_3 - 1;
      wVar1 = __wuflow(param_1,param_4);
      if (wVar1 == L'\xffffffff') {
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0xffffffff;
          return (int)__s1 - (int)param_2 >> 2;
        }
LAB_41dba8da:
        return (int)__s1 - (int)param_2 >> 2;
      }
      if (param_4 == wVar1) {
        if (param_5 < 1) {
          if (param_5 != 0) {
            _IO_sputbackc(param_1,param_4);
          }
        }
        else {
          *__s1 = param_4;
          __s1 = __s1 + 1;
        }
        goto LAB_41dba8da;
      }
      pwVar3 = __s1 + 1;
      *__s1 = wVar1;
      __s1 = pwVar3;
    } while (param_3 != 0);
LAB_41dba844:
    iVar2 = (int)pwVar3 - (int)param_2 >> 2;
  }
  return iVar2;
}
