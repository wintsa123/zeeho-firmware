// 功能：功能未能确认；可见对 havege_ndcreate 的调用。
// 名称：havege_run
// 地址：0x11848
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

bool havege_run(int param_1)

{
  int iVar1;

  iVar1 = havege_ndcreate(param_1,0);
  *(int *)(param_1 + 0x20) = iVar1;
  return iVar1 == 0;
}
