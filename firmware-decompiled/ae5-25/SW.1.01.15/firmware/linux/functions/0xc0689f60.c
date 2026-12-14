// 功能：注册xfrm策略地址族信息：将afinfo写入afinfo数组对应family，检查重复并设置ops。
// 名称：xfrm_policy_register_afinfo
// 地址：0xc0689f60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_policy_register_afinfo(ushort *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (ushort *)0x0) {
    return 0xffffffea;
  }
  if (0x2a < *param_1) {
    return 0xffffff9f;
  }
  if (*(int *)(&DAT_c0802f08 + (uint)*param_1 * 4) == 0) {
    iVar2 = *(int *)(param_1 + 2);
    if (*(int *)(iVar2 + 0x3c) == 0) {
      *(undefined4 *)(iVar2 + 0x3c) = DAT_c0802fb4;
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0xc068b595;
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0xc0689b95;
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0xc068ac8d;
    }
    if (*(int *)(iVar2 + 0x24) == 0) {
      *(undefined4 *)(iVar2 + 0x24) = 0xc068a011;
    }
    if (*(int *)(iVar2 + 0x28) == 0) {
      *(undefined4 *)(iVar2 + 0x28) = 0xc0689b91;
    }
    if (*(int *)(iVar2 + 0x38) == 0) {
      *(undefined4 *)(iVar2 + 0x38) = 0xc0689bad;
    }
    if (*(int *)(param_1 + 4) == 0) {
      param_1[4] = 0xaae9;
      param_1[5] = 0xc068;
    }
    uVar1 = 0;
    *(ushort **)(&DAT_c0802f08 + (uint)*param_1 * 4) = param_1;
  }
  else {
    uVar1 = 0xffffffef;
  }
  return uVar1;
}
