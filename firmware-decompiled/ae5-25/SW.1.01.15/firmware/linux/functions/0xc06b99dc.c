// 功能：续订套接字flowlabel：检查权限后更新linger、过期时间与选项，重置引用与定时器。
// 名称：fl6_renew
// 地址：0xc06b99dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fl6_renew(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  if (param_2 < 6) {
    param_2 = 600;
  }
  else {
    if ((0x96 < param_2) && (iVar1 = capable(0xc), iVar1 == 0)) {
      return 0xffffffff;
    }
    param_2 = param_2 * 100;
  }
  if (param_3 < 6) {
    param_3 = 600;
  }
  else {
    if ((0x96 < param_3) && (iVar1 = capable(0xc), iVar1 == 0)) {
      return 0xffffffff;
    }
    param_3 = param_3 * 100;
  }
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar2 = *(uint *)(param_1 + 0x20);
  if ((int)(*(uint *)(param_1 + 0x20) - param_2) < 0) {
    *(uint *)(param_1 + 0x20) = param_2;
    uVar2 = param_2;
  }
  uVar3 = param_3 & ~((int)(param_3 - uVar2) >> 0x20);
  if ((int)(param_3 - uVar2) < 0) {
    uVar3 = uVar2;
  }
  *(undefined4 *)(param_1 + 0x34) = 0xffff8ad0;
  if ((int)(*(int *)(param_1 + 0x38) - (uVar3 - 30000)) < 0) {
    *(uint *)(param_1 + 0x38) = uVar3 - 30000;
  }
  __local_bh_enable_ip(0xc06b9a02,0x200);
  return 0;
}
