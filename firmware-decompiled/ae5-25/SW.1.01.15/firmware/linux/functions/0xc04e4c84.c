// 功能：增加 FUSE 文件对象引用计数：对 ff+0x20 做原子加一。
// 名称：fuse_file_get
// 地址：0xc04e4c84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_file_get(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x20);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
