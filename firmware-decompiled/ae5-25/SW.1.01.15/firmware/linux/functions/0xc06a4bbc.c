// 功能：FIB6 清理回调：筛选并删除指向本机地址的无效主机路由。
// 名称：fib6_clean_tohost
// 地址：0xc06a4bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib6_clean_tohost(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;

  if (((~*(uint *)(param_1 + 0x90) & 0x50002) != 0) &&
     ((~*(uint *)(param_1 + 0x90) & 0x1000002) != 0)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x68);
  bVar3 = *param_2 == *(int *)(param_1 + 0x5c);
  bVar4 = *(int *)(param_1 + 0x60) == param_2[1];
  bVar2 = param_2[2] == *(int *)(param_1 + 100);
  bVar1 = param_2[3] == iVar5;
  if (((bVar3 && bVar4) && bVar2) && bVar1) {
    iVar5 = -1;
  }
  if (((!bVar3 || !bVar4) || !bVar2) || !bVar1) {
    iVar5 = 0;
  }
  return iVar5;
}
