// 功能：判断进程组在离开指定子进程后是否会变成孤儿组：遍历组内进程检查父进程、停止状态及 ptrace 关系，返回布尔值。
// 名称：will_become_orphaned_pgrp
// 地址：0xc041f61c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 will_become_orphaned_pgrp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
     (iVar2 = *(int *)(param_1 + 0xc) + -0x228, iVar2 == 0)) {
    return 1;
  }
  while ((((param_2 == iVar2 ||
           ((*(int *)(iVar2 + 0x198) != 0 && (iVar2 + 0x240 == *(int *)(iVar2 + 0x240))))) ||
          (*(int *)(*(int *)(iVar2 + 0x1f0) + 0x1ec) == 1)) ||
         ((iVar1 = *(int *)(*(int *)(iVar2 + 0x1f0) + 0x208), param_1 == *(int *)(iVar1 + 0x230) ||
          (*(int *)(*(int *)(iVar2 + 0x208) + 0x23c) != *(int *)(iVar1 + 0x23c)))))) {
    if ((*(int *)(iVar2 + 0x228) == 0) || (iVar2 = *(int *)(iVar2 + 0x228) + -0x228, iVar2 == 0)) {
      return 1;
    }
  }
  return 0;
}
