// 功能：功能未能确认；可见对 memcmp、__local_bh_enable_ip 的调用。
// 名称：ipv6_chk_custom_prefix
// 地址：0xc069d034
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_chk_custom_prefix(void *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_28;

  iVar3 = *(int *)(param_3 + 0x1c4);
  uVar4 = 0;
  if (iVar3 != 0) {
    *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
    piVar1 = (int *)(iVar3 + 4);
    piVar2 = (int *)*piVar1;
    uStack_28 = param_4;
    if (piVar1 != piVar2) {
      uVar5 = param_2 >> 5;
      uVar6 = -1 << (0x20 - (param_2 & 0x1f) & 0xff);
      do {
        if (((uVar5 == 0) || (iVar3 = memcmp(param_1,piVar2 + -0x1d,uVar5 * 4), iVar3 == 0)) &&
           (((param_2 & 0x1f) == 0 ||
            ((((piVar2 + -0x1d)[uVar5] ^ *(uint *)((int)param_1 + uVar5 * 4)) &
             (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18)) == 0)))) {
          uVar4 = 1;
          goto LAB_c069d09c;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar1 != piVar2);
    }
    uVar4 = 0;
LAB_c069d09c:
    __local_bh_enable_ip(0xc069d09c,0x200);
  }
  return uVar4;
}
