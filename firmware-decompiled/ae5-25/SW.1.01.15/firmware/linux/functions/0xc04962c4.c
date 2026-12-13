// 功能：功能未能确认；可见对 inode_permission、privileged_wrt_inode_uidgid 的调用。
// 名称：would_dump
// 地址：0xc04962c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void would_dump(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined *puVar5;

  uVar4 = *(undefined4 *)(param_2 + 0x10);
  iVar2 = inode_permission(uVar4,4);
  if (iVar2 < 0) {
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
    puVar5 = *(undefined **)(*(int *)(param_1 + 0x88) + 0x184);
    puVar3 = puVar5;
    if (puVar5 != &DAT_c0808774) {
      do {
        iVar2 = privileged_wrt_inode_uidgid(puVar3,uVar4);
        if (iVar2 != 0) {
          if (puVar5 == puVar3) {
            return;
          }
          break;
        }
        puVar1 = (undefined4 *)(puVar3 + 0xc4);
        puVar3 = (undefined *)*puVar1;
      } while ((undefined *)*puVar1 != &DAT_c0808774);
      *(undefined **)(*(int *)(param_1 + 0x88) + 0x184) = &DAT_c0808774;
      return;
    }
  }
  return;
}
