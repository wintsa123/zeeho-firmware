// 功能：NFS 获取 FAT inode：根据文件句柄中的目录项位置读取目录块，fat_iget 命中或 fat_build_inode 构建，失败打印错误。
// 名称：__fat_nfs_get_inode
// 地址：0xc04dbdfc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fat_nfs_get_inode(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                       undefined4 param_6,uint param_7,int param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if (*(char *)(*(int *)(param_1 + 600) + 0x74) == '\x02') {
    iVar2 = fat_iget(param_1,param_2,param_7,param_8);
  }
  else {
    if (param_4 == 0 && (param_3 & 0xfffffffd) == 0) {
      return 0;
    }
    iVar2 = ilookup(param_1,param_3);
  }
  if (iVar2 == 0 || param_5 == 0) {
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x114) == param_5) {
      return iVar2;
    }
    iput(iVar2);
  }
  iVar2 = *(int *)(param_1 + 600);
  if (*(char *)(iVar2 + 0x74) != '\x02') {
    return 0;
  }
  uVar5 = *(uint *)(iVar2 + 0x8c);
  iVar2 = *(int *)(iVar2 + 0x88);
  uVar3 = uVar5 - 0x20;
  bVar7 = -1 < (int)uVar3;
  uVar6 = param_7 >> (uVar5 & 0xff) | param_8 << (0x20 - uVar5 & 0xff);
  if (bVar7) {
    uVar3 = param_8 >> (uVar3 & 0xff);
  }
  if (bVar7) {
    uVar6 = uVar6 | uVar3;
  }
  iVar4 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),uVar6,
                      param_8 >> (uVar5 & 0xff),*(undefined4 *)(param_1 + 0x10),8);
  if (iVar4 == 0) {
    fat_msg(param_1,&DAT_c07552e8,"unable to read block(%llu) for building NFS inode");
    return 0;
  }
  iVar2 = (iVar2 - 1U & param_7) * 0x20;
  cVar1 = *(char *)(*(int *)(iVar4 + 0x1c) + iVar2);
  if (cVar1 == -0x1b || cVar1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = fat_build_inode(param_1,*(int *)(iVar4 + 0x1c) + iVar2,param_7,param_8);
  }
  __brelse(iVar4);
  return iVar2;
}
