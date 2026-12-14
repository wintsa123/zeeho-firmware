// 功能：重置目录读取状态：当缓存存在且 dentry 版本号变化时释放缓存并清空合并标志；再核对路径类型与标志，对不一致状态告警或清除标志。
// 名称：ovl_dir_reset
// 地址：0xc04ebc84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_dir_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  pcVar2 = *(char **)(param_1 + 0x78);
  iVar4 = *(int *)(pcVar2 + 4);
  iVar1 = ovl_path_type(uVar3);
  if ((iVar4 != 0) && (lVar5 = ovl_dentry_version_get(uVar3), lVar5 != *(longlong *)(iVar4 + 8))) {
    ovl_cache_put(pcVar2,uVar3);
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    pcVar2[8] = '\0';
    pcVar2[9] = '\0';
    pcVar2[10] = '\0';
    pcVar2[0xb] = '\0';
  }
  if (*pcVar2 == '\0') {
    if (-1 < iVar1 << 0x1d) {
      warn_slowpath_null("fs/overlayfs/readdir.c",0x10f,iVar1 << 0x1d,param_4);
      return;
    }
  }
  else if (iVar1 << 0x1d < 0) {
    *pcVar2 = '\0';
  }
  return;
}
