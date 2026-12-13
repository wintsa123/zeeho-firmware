// 功能：功能未能确认；可见对 memcmp、__local_bh_enable_ip 的调用。
// 名称：ipv6_chk_prefix
// 地址：0xc069d0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_chk_prefix(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_20;

  iVar3 = *(int *)(param_2 + 0x1c4);
  uVar4 = 0;
  if (iVar3 != 0) {
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    piVar1 = (int *)(iVar3 + 4);
    uStack_20 = param_4;
    for (piVar2 = (int *)*piVar1; piVar1 != piVar2; piVar2 = (int *)*piVar2) {
      uVar5 = piVar2[-0x19];
      uVar6 = uVar5 >> 5;
      if (((uVar6 == 0) || (iVar3 = memcmp(param_1,piVar2 + -0x1d,uVar6 << 2), iVar3 == 0)) &&
         ((uVar5 = uVar5 & 0x1f, uVar5 == 0 ||
          (uVar5 = -1 << (0x20 - uVar5 & 0xff),
          ((*(uint *)((int)param_1 + uVar6 * 4) ^ *(uint *)((int)(piVar2 + -0x1d) + uVar6 * 4)) &
          (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
          )) == 0)))) {
        uVar4 = 1;
        goto LAB_c069d124;
      }
    }
    uVar4 = 0;
LAB_c069d124:
    __local_bh_enable_ip(0xc069d124,0x200);
  }
  return uVar4;
}
