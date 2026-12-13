// 功能：功能未能确认；可见对 __memzero、ktime_get_with_offset 的调用。
// 名称：sys_sysinfo
// 地址：0xc0429be0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sys_sysinfo(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_54 [12];
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined2 uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;

  __memzero(&iStack_58,0x40);
  ktime_get_with_offset(&uStack_68,1);
  ns_to_timespec(&iStack_60,extraout_r1,uStack_68,uStack_64);
  if (iStack_5c != 0) {
    iStack_60 = iStack_60 + 1;
  }
  iStack_58 = iStack_60;
  get_avenrun(auStack_54,0,5);
  uStack_30 = (undefined2)_DAT_c0837b94;
  si_meminfo(&iStack_58);
  si_swapinfo(&iStack_58);
  uVar4 = uStack_48;
  if (uStack_48 < uStack_38) {
    uVar4 = uStack_38;
  }
  if (uVar4 <= uStack_48 + uStack_38) {
    uVar3 = 0;
    uVar4 = uStack_48 + uStack_38;
    uVar5 = uStack_24;
    do {
      if (uVar5 < 2) {
        uStack_48 = uStack_48 << (uVar3 & 0xff);
        uStack_38 = uStack_38 << (uVar3 & 0xff);
        iStack_44 = iStack_44 << (uVar3 & 0xff);
        iStack_40 = iStack_40 << (uVar3 & 0xff);
        iStack_3c = iStack_3c << (uVar3 & 0xff);
        iStack_34 = iStack_34 << (uVar3 & 0xff);
        iStack_2c = iStack_2c << (uVar3 & 0xff);
        iStack_28 = iStack_28 << (uVar3 & 0xff);
        uStack_24 = 1;
        break;
      }
      uVar3 = uVar3 + 1;
      bVar1 = uVar4 <= uVar4 * 2;
      uVar4 = uVar4 << 1;
      uVar5 = uVar5 >> 1;
    } while (bVar1);
  }
  uVar4 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
  if (param_1 < 0xffffffc0 && param_1 + 0x40 <= uVar4) {
    uVar4 = 0;
  }
  if ((uVar4 == 0) && (iVar2 = arm_copy_to_user(param_1,&iStack_58,0x40), iVar2 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
