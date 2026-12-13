// 功能：功能未能确认；可见对 nla_parse 的调用。
// 名称：inet6_validate_link_af
// 地址：0xc069d994
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_validate_link_af(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_2c [36];

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c4) != 0)) {
    uVar1 = nla_parse(auStack_2c,8,param_2 + 2,*param_2 - 4,&DAT_c06fb5e8);
    return uVar1;
  }
  return 0xffffff9f;
}
