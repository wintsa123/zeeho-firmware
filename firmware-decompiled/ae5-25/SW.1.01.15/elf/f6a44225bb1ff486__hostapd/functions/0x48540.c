// 功能：功能未能确认；可见对 nla_put、nla_put_u16 的调用。
// 名称：FUN_00048540
// 地址：0x48540
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00048540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_00033848(2,"  * FILS ERP EMSKname/username",*(undefined4 *)(param_1 + 0xe8),
                 *(int *)(param_1 + 0xec),param_4);
    iVar1 = nla_put(param_2,0xf9,*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xe8));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_00033848(2,"  * FILS ERP Realm",*(undefined4 *)(param_1 + 0xf0),*(int *)(param_1 + 0xf4),
                 param_4);
    iVar1 = nla_put(param_2,0xfa,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf0));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    return 0;
  }
  FUN_000337a0(2,"  * FILS ERP next seq %u",*(undefined2 *)(param_1 + 0xf8));
  iVar1 = nla_put_u16(param_2,0xfb,*(undefined2 *)(param_1 + 0xf8));
  if (iVar1 == 0) {
    FUN_000337a0(2,"  * FILS ERP rRK (len=%lu)",*(undefined4 *)(param_1 + 0x100));
    iVar1 = nla_put(param_2,0xfc,*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xfc));
    return -(uint)(iVar1 != 0);
  }
  return -1;
}
