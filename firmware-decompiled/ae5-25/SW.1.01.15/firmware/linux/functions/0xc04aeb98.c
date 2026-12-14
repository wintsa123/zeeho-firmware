// 功能：statfs/fstatfs 路径解析：以 AT_FDCWD(-100) 和 LOOKUP_FOLLOW 调 user_path_at_empty 解析路径，调用 vfs_statfs，path_put 释放；遇 -ESTALE(-0x74) 则带 LOOKUP_REVAL(0x25) 重试一次，仍失败就返回该错误，其他错误直接返回。
// 名称：user_statfs
// 地址：0xc04aeb98
// 组件：Linux
// 反编译器：Ghidra 12.2

int user_statfs(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_20 [8];

  iVar3 = 2;
  uVar2 = 5;
  while( true ) {
    iVar1 = user_path_at_empty(0xffffff9c,param_1,uVar2,auStack_20,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = vfs_statfs(auStack_20,param_2);
    path_put(auStack_20);
    if (iVar1 != -0x74) break;
    bVar4 = iVar3 == 1;
    uVar2 = 0x25;
    iVar3 = 1;
    if (bVar4) {
      return -0x74;
    }
  }
  return iVar1;
}
