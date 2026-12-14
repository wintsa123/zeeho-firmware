// 功能：实现 __cxa_tm_cleanup：清理、释放相关资源或注销对象；调用 __cxa_get_globals_fast、__cxa_free_exception、FUN_41c9c4a4、_Unwind_DeleteException，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__cxa_tm_cleanup
// 地址：0x41c9c4e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_tm_cleanup(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)__cxa_get_globals_fast();
  if (param_1 != 0) {
    piVar1[1] = piVar1[1] + -1;
    __cxa_free_exception(param_1);
  }
  if (param_2 != (char *)0x0) {
    if ((((*param_2 == 'G') && (param_2[1] == 'N')) && (param_2[2] == 'U')) &&
       (((param_2[3] == 'C' && (param_2[4] == 'C')) &&
        ((param_2[5] == '+' && ((param_2[6] == '+' && ((byte)param_2[7] < 2)))))))) {
      FUN_41c9c4a4(param_2);
    }
    else {
      _Unwind_DeleteException(param_2);
    }
  }
  if ((param_3 == 0) || (iVar3 = *piVar1, iVar3 == 0)) {
    return;
  }
  do {
    iVar2 = iVar3 + 0x20;
    if (((*(char *)(iVar3 + 0x20) == 'G') &&
        ((((*(char *)(iVar3 + 0x21) == 'N' && (*(char *)(iVar3 + 0x22) == 'U')) &&
          (*(char *)(iVar3 + 0x23) == 'C')) &&
         ((*(char *)(iVar3 + 0x24) == 'C' && (*(char *)(iVar3 + 0x25) == '+')))))) &&
       ((*(char *)(iVar3 + 0x26) == '+' && (*(byte *)(iVar3 + 0x27) < 2)))) {
      iVar3 = *(int *)(iVar3 + 0x10);
      FUN_41c9c4a4(iVar2);
    }
    else {
      _Unwind_DeleteException();
      iVar3 = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  *piVar1 = iVar3;
  return;
}
