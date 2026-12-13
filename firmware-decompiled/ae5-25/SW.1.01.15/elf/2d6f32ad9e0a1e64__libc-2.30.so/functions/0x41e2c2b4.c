// 功能：功能未能确认；通过 _dl_open_hook + 4 处的函数指针间接调用。
// 名称：__libc_dlsym
// 地址：0x41e2c2b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __libc_dlsym(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;

  local_18 = param_1;
  local_14 = param_2;
  if (_DAT_41e6518c == 0) {
    iVar2 = (**(code **)(_dl_open_hook + 4))();
    return iVar2;
  }
  iVar1 = FUN_41e2c228(&LAB_41e2c194_1,&local_18);
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = 0, local_c != 0)) {
    iVar2 = 0;
    if ((*(short *)(local_c + 0xe) != -0xf) && (iVar2 = 0, local_10 != (int *)0x0)) {
      iVar2 = *local_10;
    }
    iVar2 = *(int *)(local_c + 4) + iVar2;
  }
  return iVar2;
}
