// 功能：VFAT 按长名查找目录项：调用 fat_search_long 返回匹配信息。
// 名称：vfat_find
// 地址：0xc04dc320
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfat_find(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = (char *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 4));
  iVar2 = *(int *)(param_2 + 4);
  while( true ) {
    if (iVar2 == 0) {
      return 0xfffffffe;
    }
    pcVar3 = pcVar3 + -1;
    if (*pcVar3 != '.') break;
    iVar2 = iVar2 + -1;
  }
  uVar1 = fat_search_long(param_1,*(int *)(param_2 + 8),iVar2,param_3);
  return uVar1;
}
