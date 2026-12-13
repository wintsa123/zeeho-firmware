// 功能：功能未能确认；可见对 vfp_sync_hwstate、mmiocpy 的调用。
// 名称：vfp_preserve_user_clear_hwstate
// 地址：0xc0409fac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
vfp_preserve_user_clear_hwstate
          (void *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_18;

  uVar4 = (uint)&uStack_18 & 0xffffe000;
  uStack_18 = param_4;
  vfp_sync_hwstate(uVar4);
  mmiocpy(param_1,(void *)(uVar4 + 0xf8),0x100);
  uVar1 = *(undefined4 *)(uVar4 + 0x1f8);
  uVar2 = *(undefined4 *)(uVar4 + 0x200);
  uVar3 = *(undefined4 *)(uVar4 + 0x204);
  *(undefined4 *)((int)param_1 + 0x100) = *(undefined4 *)(uVar4 + 0x1fc);
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  if ((void *)(uVar4 + 0xf8) == _DAT_c0836040) {
    _DAT_c0836040 = (void *)0x0;
  }
  *(uint *)(uVar4 + 0x1fc) = *(uint *)(uVar4 + 0x1fc) & 0xffc8ffff;
  return 0;
}
