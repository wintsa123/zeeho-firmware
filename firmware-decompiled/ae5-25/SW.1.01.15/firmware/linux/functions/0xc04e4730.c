// 功能：功能未能确认；FUSE的写入路径（fuse_write_file_get.constprop.0），调用 warn_slowpath_null。
// 名称：fuse_write_file_get.constprop.0
// 地址：0xc04e4730
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_write_file_get_constprop_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 + 0x160 != *(int *)(param_1 + 0x160)) {
    piVar3 = (int *)(*(int *)(param_1 + 0x160) + -8);
    iVar2 = *(int *)(param_1 + 0x160) + -0x28;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  warn_slowpath_null("fs/fuse/file.c",0x647);
  return 0;
}
