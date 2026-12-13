// 功能：功能未能确认；可见对 __asan_cplus_demangle_type 的调用。
// 名称：FUN_000341b0
// 地址：0x341b0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000341b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else if (param_2 == 0) {
    iVar2 = FUN_00033d6c(param_1);
    iVar1 = 0;
    goto joined_r0x000341d6;
  }
  iVar1 = __asan_cplus_demangle_type(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00033d6c(param_1);
joined_r0x000341d6:
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_0002e7a8(param_1,0x29,iVar1,iVar2);
  return uVar3;
}
