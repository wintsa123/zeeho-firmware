// 功能：功能未能确认；可见对 ovl_override_creds、get_acl 的调用。
// 名称：ovl_get_acl
// 地址：0xc04ea158
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_get_acl(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x120) & 0xfffffffe;
  uVar2 = 0;
  if ((*(uint *)(*(int *)(uVar3 + 0x1c) + 0x34) & 0x10000) != 0) {
    uVar1 = ovl_override_creds(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = get_acl(uVar3,param_2);
    revert_creds(uVar1);
  }
  return uVar2;
}
