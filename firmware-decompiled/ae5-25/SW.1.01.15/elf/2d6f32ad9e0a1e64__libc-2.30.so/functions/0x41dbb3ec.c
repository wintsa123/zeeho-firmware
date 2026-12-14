// 功能：实现 _IO_wdefault_xsputn：处理相关业务逻辑；调用 wmempcpy、__woverflow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_wdefault_xsputn
// 地址：0x41dbb3ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_wdefault_xsputn(int param_1,wchar_t *param_2,uint param_3)

{
  wchar_t *__s1;
  wchar_t *pwVar1;
  int iVar2;
  uint __n;
  wchar_t *pwVar4;
  wchar_t *pwVar3;
  uint uVar5;
  int iVar6;

  if (param_3 != 0) {
    uVar5 = param_3;
    while( true ) {
      iVar6 = *(int *)(param_1 + 0x5c);
      __s1 = *(wchar_t **)(iVar6 + 0x10);
      iVar2 = *(int *)(iVar6 + 0x14) - (int)__s1;
      pwVar1 = param_2;
      if (0 < iVar2) {
        __n = iVar2 >> 2;
        if (uVar5 <= __n) {
          __n = uVar5;
        }
        if ((int)__n < 0x15) {
          if (__n != 0) {
            pwVar1 = __s1 + -1;
            pwVar3 = param_2;
            do {
              pwVar4 = pwVar3 + 1;
              pwVar1 = pwVar1 + 1;
              *pwVar1 = *pwVar3;
              pwVar3 = pwVar4;
            } while (pwVar4 != param_2 + __n);
            uVar5 = uVar5 - __n;
            *(wchar_t **)(iVar6 + 0x10) = __s1 + __n;
            pwVar1 = param_2 + __n;
          }
        }
        else {
          pwVar1 = wmempcpy(__s1,param_2,__n);
          uVar5 = uVar5 - __n;
          *(wchar_t **)(iVar6 + 0x10) = pwVar1;
          pwVar1 = param_2 + __n;
        }
      }
      if (uVar5 == 0) break;
      param_2 = pwVar1 + 1;
      iVar2 = __woverflow(param_1,*pwVar1);
      if (iVar2 == -1) {
        return param_3 - uVar5;
      }
      uVar5 = uVar5 - 1;
    }
  }
  return param_3;
}
