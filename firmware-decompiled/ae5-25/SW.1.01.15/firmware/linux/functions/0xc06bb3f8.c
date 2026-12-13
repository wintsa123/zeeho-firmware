// 功能：功能未能确认。
// 名称：__xfrm6_tmpl_sort_cmp
// 地址：0xc06bb3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm6_tmpl_sort_cmp(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *(char *)(param_1 + 0x30);
  if ((cVar1 == '\x01') || (cVar1 == '\x04')) {
    return 3;
  }
  if (cVar1 == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}
