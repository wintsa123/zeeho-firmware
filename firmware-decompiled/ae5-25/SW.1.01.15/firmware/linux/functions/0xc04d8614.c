// 功能：功能未能确认；可见对 __mutex_init 的调用。
// 名称：fat_ent_access_init
// 地址：0xc04d8614
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_ent_access_init(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 600);
  __mutex_init(iVar2 + 0x28,"&sbi->fat_lock",&DAT_c0845c34);
  cVar1 = *(char *)(iVar2 + 9);
  if (cVar1 == '\x10') {
    *(undefined4 *)(iVar2 + 0x94) = 1;
    *(undefined ***)(iVar2 + 0x98) = &PTR_fat_ent_blocknr_1_c06d7b04;
    return;
  }
  if (cVar1 == ' ') {
    *(undefined4 *)(iVar2 + 0x94) = 2;
    *(undefined ***)(iVar2 + 0x98) = &PTR_fat_ent_blocknr_1_c06d7aec;
    return;
  }
  if (cVar1 == '\f') {
    *(undefined4 *)(iVar2 + 0x94) = 0xffffffff;
    *(undefined ***)(iVar2 + 0x98) = &PTR_fat12_ent_blocknr_1_c06d7b1c;
    return;
  }
  return;
}
