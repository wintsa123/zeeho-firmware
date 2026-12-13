// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：FUN_000454f2
// 地址：0x454f2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000454f2(int param_1,int param_2)

{
  int iVar1;

  FUN_0004ad28(param_1,0xffffffff,0);
  FUN_0004ad28(param_2,0xffffffff,0);
  iVar1 = memcmp((void *)(param_1 + 0x50),(void *)(param_2 + 0x50),0x14);
  return iVar1;
}
