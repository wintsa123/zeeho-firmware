// 功能：功能未能确认；可见对 _parse_integer_fixup_radix、_parse_integer 的调用。
// 名称：simple_strtoull
// 地址：0xc0533ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 simple_strtoull(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined8 uStack_18;

  uStack_1c = param_3;
  iVar1 = _parse_integer_fixup_radix(param_1,&uStack_1c);
  uVar2 = _parse_integer(iVar1,uStack_1c,&uStack_18);
  if (param_2 != (int *)0x0) {
    *param_2 = (uVar2 & 0x7fffffff) + iVar1;
  }
  return uStack_18;
}
