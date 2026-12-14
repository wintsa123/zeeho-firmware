// 功能：实现 __cxa_rethrow：处理相关业务逻辑；调用 __cxa_get_globals、_Unwind_Resume_or_Rethrow、__cxa_begin_catch、std::terminate，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_rethrow
// 地址：0x41c9c68c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_rethrow(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__cxa_get_globals();
  iVar2 = *piVar1;
  piVar1[1] = piVar1[1] + 1;
  if (iVar2 != 0) {
    if (((((*(char *)(iVar2 + 0x20) == 'G') && (*(char *)(iVar2 + 0x21) == 'N')) &&
         (*(char *)(iVar2 + 0x22) == 'U')) &&
        ((*(char *)(iVar2 + 0x23) == 'C' && (*(char *)(iVar2 + 0x24) == 'C')))) &&
       ((*(char *)(iVar2 + 0x25) == '+' &&
        ((*(char *)(iVar2 + 0x26) == '+' && (*(byte *)(iVar2 + 0x27) < 2)))))) {
      *(int *)(iVar2 + 0x14) = -*(int *)(iVar2 + 0x14);
    }
    else {
      *piVar1 = 0;
    }
    _Unwind_Resume_or_Rethrow(iVar2 + 0x20);
    __cxa_begin_catch(iVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
