// 功能：回写 inode 时间：若 inode 有写文件则取其首个文件引用，调用 fuse_flush_times 发送更新 mtime/ctime 的请求，随后释放文件引用；无写文件时直接刷新时间。
// 名称：fuse_write_inode
// 地址：0xc04e6c50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_write_inode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 + 0x160 == *(int *)(param_1 + 0x160)) {
    uVar2 = fuse_flush_times(param_1,0);
    return uVar2;
  }
  iVar4 = *(int *)(param_1 + 0x160);
  piVar3 = (int *)(iVar4 + -8);
  iVar5 = iVar4 + -0x28;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  uVar2 = fuse_flush_times(param_1,iVar5,piVar3,iVar4,param_4);
  if (iVar5 != 0) {
    fuse_file_put(iVar5,0);
  }
  return uVar2;
}
