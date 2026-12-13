// 功能：功能未能确认；可见对 grab_header、find_entry 的调用。
// 名称：proc_sys_lookup
// 地址：0xc04cb028
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_lookup(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_28;
  uint auStack_24 [2];

  uVar5 = grab_header();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  uStack_28 = 0;
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar2 = find_entry(auStack_24,uVar1,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x1c));
  if (uVar2 == 0) {
    uVar3 = 0xfffffffe;
    auStack_24[0] = uVar2;
  }
  else if (*(int *)(auStack_24[0] + 0x10) == 0) {
    uStack_28 = auStack_24[0];
    *(int *)(auStack_24[0] + 4) = *(int *)(auStack_24[0] + 4) + 1;
    auStack_24[0] = uVar2;
    if ((*(ushort *)(uVar2 + 0xc) & 0xf000) == 0xa000) {
      uVar3 = sysctl_follow_link(&uStack_28,auStack_24,uVar2);
      if (uVar3 != 0) {
        goto LAB_c04cb0a6;
      }
    }
    uVar2 = uStack_28;
    if (uStack_28 == 0) {
      uVar2 = uVar1;
    }
    uVar3 = proc_sys_make_inode(*(undefined4 *)(param_1 + 0x1c),uVar2,auStack_24[0]);
    if (uVar3 < 0xfffff001) {
      d_set_d_op(iVar4,&DAT_c06d6500);
      d_add(iVar4,uVar3);
      uVar3 = 0;
    }
    else {
    }
  }
  else {
    uVar3 = 0xfffffffe;
    auStack_24[0] = 0;
  }
LAB_c04cb0a6:
  if (uStack_28 != 0) {
    sysctl_head_finish();
  }
  sysctl_head_finish(uVar1);
  return uVar3;
}
