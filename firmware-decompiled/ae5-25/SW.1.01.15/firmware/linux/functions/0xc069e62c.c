// 功能：功能未能确认；可见对 inet6_fill_ifla6_attrs 的调用。
// 名称：inet6_fill_link_af
// 地址：0xc069e62c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_fill_link_af(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 0x1c4) == 0) {
    return 0xffffffc3;
  }
  iVar1 = inet6_fill_ifla6_attrs();
  if (iVar1 < 0) {
    uVar2 = 0xffffffa6;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
