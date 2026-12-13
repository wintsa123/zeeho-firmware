// 功能：功能未能确认；可见对 kernfs_activate、cgroup_addrm_files 的调用。
// 名称：cgroup_apply_cftypes
// 地址：0xc04584b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_apply_cftypes(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_28;
  undefined1 *puStack_24;

  puStack_24 = (undefined1 *)&puStack_28;
  puStack_28 = (undefined1 *)&puStack_28;
  iVar3 = *(int *)(param_1 + 0x50);
  iVar4 = *(int *)(iVar3 + 0x50);
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)(iVar4 + 0x10);
  }
  else {
    puVar2 = *(undefined4 **)(iVar4 + 0x10 + (*(int *)(iVar3 + 0x44) + 0x23) * 4);
  }
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      kernfs_activate(*(undefined4 *)(iVar4 + 0x88));
      return 0;
    }
    if (((int)(puVar2[0xf] << 0x1c) < 0) &&
       (iVar1 = cgroup_addrm_files(puVar2,*puVar2,param_1,param_2), iVar1 != 0)) break;
    if (iVar3 == 0) {
      iVar1 = iVar4 + 0x10;
    }
    else {
      iVar1 = *(int *)(iVar4 + 0x10 + (*(int *)(iVar3 + 0x44) + 0x23) * 4);
    }
    puVar2 = (undefined4 *)css_next_descendant_pre(puVar2,iVar1);
  }
  return iVar1;
}
