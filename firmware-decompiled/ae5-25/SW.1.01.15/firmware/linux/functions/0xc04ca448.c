// 功能：查找 subdir。
// 名称：find_subdir
// 地址：0xc04ca448
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_subdir(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_c;

  iVar1 = find_entry(&uStack_c,param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  if ((*(ushort *)(iVar1 + 0xc) & 0xf000) == 0x4000) {
    return uStack_c;
  }
  return 0xffffffec;
}
