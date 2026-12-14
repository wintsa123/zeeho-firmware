// 功能：/proc/net/route遍历推进：调用leaf_walk_rcu取得下一个含路由的叶子alias。
// 名称：fib_route_seq_next
// 地址：0xc067f438
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * fib_route_seq_next(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x48);
  uVar3 = *param_3;
  iVar1 = *(int *)(iVar4 + 0x10);
  *param_3 = uVar3 + 1;
  iVar1 = iVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar3);
  if ((param_2 == 1 || iVar1 != 0) &&
     (puVar2 = (undefined4 *)leaf_walk_rcu(iVar4 + 4,iVar1,param_3,1,param_4),
     puVar2 != (undefined4 *)0x0)) {
    uVar3 = *(uint *)(iVar4 + 8);
    *(undefined4 *)(iVar4 + 0x10) = *puVar2;
    *(uint *)(iVar4 + 8) = uVar3 + 1;
    *(uint *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + (uint)(0xfffffffe < uVar3);
    return puVar2;
  }
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  return (undefined4 *)0x0;
}
