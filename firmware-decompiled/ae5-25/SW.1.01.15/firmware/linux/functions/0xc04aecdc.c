// 功能：功能未能确认；可见对 vfs_ustat、__memzero 的调用。
// 名称：sys_ustat
// 地址：0xc04aecdc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_ustat(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_40;

  iVar1 = vfs_ustat(param_1 & 0xff | param_1 >> 0xc & 0xfff00 | (param_1 >> 8) << 0x14,auStack_68);
  if (iVar1 != 0) {
    return iVar1;
  }
  __memzero(&uStack_7c,0x14);
  uStack_7c = uStack_58;
  uStack_78 = uStack_40;
  uVar2 = *(uint *)(((uint)auStack_80 & 0xffffe000) + 8);
  if (param_2 < 0xffffffec && param_2 + 0x14 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,&uStack_7c,0x14), iVar1 == 0)) {
    return 0;
  }
  return -0xe;
}
