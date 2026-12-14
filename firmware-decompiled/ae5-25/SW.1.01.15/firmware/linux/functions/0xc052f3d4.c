// 功能：循环分配 IDR 中的下一个 ID，到达 idr_next 后回绕到 0 重新搜索
// 名称：idr_alloc_cyclic
// 地址：0xc052f3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void idr_alloc_cyclic(int param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) < param_3) {
    iVar1 = param_3;
  }
  iVar1 = idr_alloc(param_1,param_2,iVar1,param_4,param_5);
  if (iVar1 == -0x1c) {
    iVar1 = idr_alloc(param_1,param_2,param_3,param_4,param_5);
  }
  if (-1 < iVar1) {
    *(int *)(param_1 + 0xc) = iVar1 + 1;
  }
  return;
}
