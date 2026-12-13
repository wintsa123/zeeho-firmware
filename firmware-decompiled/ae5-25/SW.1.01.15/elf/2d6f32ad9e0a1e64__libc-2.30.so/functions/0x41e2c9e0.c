// 功能：功能未能确认；可见对 dl_iterate_phdr 的调用。
// 名称：__gnu_Unwind_Find_exidx
// 地址：0x41e2c9e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __gnu_Unwind_Find_exidx(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int iStack_14;

  local_18 = 0;
  local_1c = param_1;
  iVar1 = dl_iterate_phdr(&LAB_41e2c974_1,&local_1c);
  if (iVar1 < 1) {
    local_18 = 0;
  }
  else {
    if (iStack_14 < 0) {
      iStack_14 = iStack_14 + 7;
    }
    *param_2 = iStack_14 >> 3;
  }
  return local_18;
}
