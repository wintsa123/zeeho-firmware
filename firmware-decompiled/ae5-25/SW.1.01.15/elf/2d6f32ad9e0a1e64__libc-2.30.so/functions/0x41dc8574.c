// 功能：功能未能确认；检查函数指针 DAT_41e62ec4 是否为空。
// 名称：FUN_41dc8574
// 地址：0x41dc8574
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc8574(void *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__ptr;

  if (DAT_41e62eb8 != 0) {
    mcheck_check_all();
  }
  __ptr = (void *)0x0;
  if (param_1 != (void *)0x0) {
    if (DAT_41e62eac != 0) {
      FUN_41dc830c((int)param_1 + -0x18);
    }
    iVar2 = *(int *)((int)param_1 + -0xc);
    *(undefined4 *)((int)param_1 + -0x14) = 0xd8675309;
    *(undefined4 *)((int)param_1 + -4) = 0xd8675309;
    if (iVar2 != 0) {
      iVar1 = *(int *)((int)param_1 + -0x10);
      *(int *)(iVar2 + 8) = iVar1;
      *(uint *)(iVar2 + 4) = *(int *)(iVar2 + 0xc) + iVar1 ^ 0xfedabeeb;
    }
    iVar1 = *(int *)((int)param_1 + -0x10);
    if (iVar1 == 0) {
      DAT_41e62eb4 = iVar2;
    }
    else {
      *(int *)(iVar1 + 0xc) = iVar2;
      *(uint *)(iVar1 + 4) = iVar2 + *(int *)(iVar1 + 8) ^ 0xfedabeeb;
    }
    *(undefined4 *)((int)param_1 + -0xc) = 0;
    *(undefined4 *)((int)param_1 + -0x10) = 0;
    memset(param_1,0x95,*(size_t *)((int)param_1 + -0x18));
    __ptr = *(void **)((int)param_1 + -8);
  }
  __free_hook = DAT_41e62ec4;
  if (DAT_41e62ec4 == (code *)0x0) {
    free(__ptr);
  }
  else {
    (*DAT_41e62ec4)(__ptr,param_2);
  }
  __free_hook = (code *)0x41dc8575;
  return;
}
