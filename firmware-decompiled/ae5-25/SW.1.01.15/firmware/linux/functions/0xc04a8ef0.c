// 功能：按路径删除 xattr：user_path_at_empty 解析路径，mnt_want_write 取得写许可后调用 removexattr，遇 -ENOENT 且未带 LOOKUP_REVAL 时加标志重试一次
// 名称：path_removexattr
// 地址：0xc04a8ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

int path_removexattr(undefined4 param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_20;
  char *pcStack_1c;

  while( true ) {
    iVar2 = user_path_at_empty(0xffffff9c,param_1,param_3,&uStack_20,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = mnt_want_write(uStack_20);
    if (iVar2 == 0) {
      iVar2 = removexattr(pcStack_1c,param_2);
      mnt_drop_write(uStack_20);
    }
    path_put(&uStack_20);
    if (iVar2 != -0x74) break;
    uVar1 = param_3 & 0x20;
    param_3 = param_3 | 0x20;
    if (uVar1 != 0) {
      return -0x74;
    }
  }
  return iVar2;
}
