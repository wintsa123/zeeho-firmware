// 功能：实现 getauxval：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：getauxval
// 地址：0x41e08148
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getauxval(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0x10) {
    return _DAT_41e65054;
  }
  if (param_1 == 0x1a) {
    return _DAT_41e6519c;
  }
  iVar2 = *_DAT_41e6505c;
  piVar1 = _DAT_41e6505c;
  while( true ) {
    if (iVar2 == 0) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 2;
      return 0;
    }
    if (param_1 == iVar2) break;
    piVar1 = piVar1 + 2;
    iVar2 = *piVar1;
  }
  return piVar1[1];
}
