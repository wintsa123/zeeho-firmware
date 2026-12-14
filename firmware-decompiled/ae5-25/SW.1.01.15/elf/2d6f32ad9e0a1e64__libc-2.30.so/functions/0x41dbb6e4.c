// 功能：实现 _IO_wdefault_xsgetn：处理相关业务逻辑；调用 wmempcpy、__wunderflow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_wdefault_xsgetn
// 地址：0x41dbb6e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_wdefault_xsgetn(int param_1,wchar_t *param_2,uint param_3)

{
  int iVar1;
  wchar_t *__s2;
  wchar_t *pwVar3;
  wchar_t *pwVar2;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  uint __n;
  uint uVar6;

  uVar6 = param_3;
  while( true ) {
    puVar5 = *(undefined4 **)(param_1 + 0x5c);
    __s2 = (wchar_t *)*puVar5;
    if (0 < puVar5[1] - (int)__s2) {
      __n = puVar5[1] - (int)__s2 >> 2;
      if (uVar6 <= __n) {
        __n = uVar6;
      }
      if ((int)__n < 0x15) {
        if (__n != 0) {
          pwVar4 = param_2 + -1;
          pwVar2 = __s2;
          do {
            pwVar3 = pwVar2 + 1;
            pwVar4 = pwVar4 + 1;
            *pwVar4 = *pwVar2;
            pwVar2 = pwVar3;
          } while (pwVar3 != __s2 + __n);
          param_2 = param_2 + __n;
          uVar6 = uVar6 - __n;
          *puVar5 = pwVar3;
        }
      }
      else {
        param_2 = wmempcpy(param_2,__s2,__n);
        uVar6 = uVar6 - __n;
        **(int **)(param_1 + 0x5c) = **(int **)(param_1 + 0x5c) + __n * 4;
      }
    }
    if (uVar6 == 0) break;
    iVar1 = __wunderflow(param_1);
    if (iVar1 == -1) {
      return param_3 - uVar6;
    }
  }
  return param_3;
}
