// 功能：功能未能确认；可见对 nla_reserve 的调用。
// 名称：inet_fill_link_af
// 地址：0xc06785b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_fill_link_af(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x1bc);
  if (iVar3 == 0) {
    return 0xffffffc3;
  }
  puVar1 = (undefined4 *)nla_reserve(param_1,1,0x7c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffa6;
  }
  puVar2 = (undefined4 *)(iVar3 + 100);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined4 *)(iVar3 + 0xe0));
  return 0;
}
