// 功能：计算 dirty 域的脏页阈值：读 sysctl 比例或绝对字节数，按域管理的可脏页数换算背景与脏页限制。
// 名称：domain_dirty_limits
// 地址：0xc04689f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void domain_dirty_limits(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_8c [128];

  if (_DAT_c0842340 == 0) {
    uVar4 = *(int *)(param_1 + 8) * ((uint)(DAT_c0818834 << 0xc) / 100);
  }
  else {
    uVar4 = _DAT_c0842340 + 0xfff;
  }
  uVar5 = uVar4 >> 0xc;
  if (_DAT_c0842344 == 0) {
    uVar3 = *(int *)(param_1 + 8) * ((uint)(DAT_c0818838 << 0xc) / 100);
  }
  else {
    uVar3 = _DAT_c0842344 + 0xfff;
  }
  uVar3 = uVar3 >> 0xc;
  if (uVar5 <= uVar3) {
    uVar3 = uVar4 >> 0xd;
  }
  iVar1 = *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc);
  if ((*(int *)(iVar1 + 0xc) << 0xb < 0) || (*(int *)(iVar1 + 0x18) < 100)) {
    uVar2 = _DAT_c0842378 >> 5;
    *(uint *)(param_1 + 0x10) = uVar2 + uVar5 + (uVar4 >> 0xe);
    *(uint *)(param_1 + 0x14) = uVar2 + uVar3 + (uVar3 >> 2);
    return;
  }
  *(uint *)(param_1 + 0x10) = uVar5;
  *(uint *)(param_1 + 0x14) = uVar3;
  return;
}
