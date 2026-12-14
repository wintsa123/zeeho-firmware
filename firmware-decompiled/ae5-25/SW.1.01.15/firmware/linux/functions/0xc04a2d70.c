// 功能：写文件前清除特权位：调用 dentry_needs_remove_privs 得掩码，非零时用 notify_change 清除 suid/sgid 或文件 capability；供 vfs_write/open(O_TRUNC) 调用。
// 名称：file_remove_privs
// 地址：0xc04a2d70
// 组件：Linux
// 反编译器：Ghidra 12.2

uint file_remove_privs(int param_1)

{
  uint uVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  uint auStack_48 [14];

  piVar4 = *(int **)(param_1 + 0xc);
  puVar3 = *(ushort **)(param_1 + 0x10);
  if (*piVar4 << 5 < 0) {
    piVar4 = (int *)(**(code **)(piVar4[0x16] + 0x30))(piVar4,puVar3,0);
    puVar3 = *(ushort **)(param_1 + 0x10);
  }
  if ((-1 < *(int *)(puVar3 + 6) << 0x13) && (uVar2 = *puVar3, (uVar2 & 0xf000) == 0x8000)) {
    if ((*(uint *)(piVar4[10] + 0xc) & 0x1000) == 0) {
      auStack_48[0] = dentry_needs_remove_privs_part_0(piVar4);
      if ((int)auStack_48[0] < 0) {
        return auStack_48[0];
      }
      if (auStack_48[0] != 0) {
        auStack_48[0] = auStack_48[0] | 0x200;
        uVar1 = notify_change(piVar4,auStack_48,0);
        if (uVar1 != 0) {
          return uVar1;
        }
      }
      uVar2 = *puVar3;
    }
    if ((((uVar2 & 0x800) == 0) && ((uVar2 & 0x408) != 0x408)) &&
       (*(int *)(*(int *)(puVar3 + 0xe) + 0x34) << 3 < 0)) {
      *(uint *)(puVar3 + 6) = *(uint *)(puVar3 + 6) | 0x1000;
      return 0;
    }
  }
  return 0;
}
