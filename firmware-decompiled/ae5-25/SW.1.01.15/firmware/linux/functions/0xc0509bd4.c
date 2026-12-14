// 功能：导入 HMAC 状态：根据 tfm 对齐计算内部 shash 指针，恢复 flags 并调用底层 shash import 回调。
// 名称：hmac_import
// 地址：0xc0509bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hmac_import(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(*param_1 + 0x60);
  uVar2 = *(uint *)(iVar3 + 0x1c);
  iVar3 = *(int *)((*param_1 + 0x80 + uVar2 & ~uVar2) + *(int *)(iVar3 + -0x3c) * 2 + 0x3f &
                  0xffffffc0);
  param_1[0x10] = iVar3;
  param_1[0x11] = param_1[1] & 0x200;
  if (*(int *)(iVar3 + 0x40) << 0x1f < 0) {
    return 0xffffff82;
  }
                    /* WARNING: Could not recover jumptable at 0xc0509c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(iVar3 + 0x60) + -0x68))(param_1 + 0x10);
  return uVar1;
}
