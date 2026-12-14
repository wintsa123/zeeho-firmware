// 功能：递增 fuse_req 的引用计数（req+0x10）。
// 名称：__fuse_get_request
// 地址：0xc04e0cec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fuse_get_request(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
