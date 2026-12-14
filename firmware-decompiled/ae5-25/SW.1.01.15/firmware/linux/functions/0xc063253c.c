// 功能：处理 RTM_DELNEIGH 请求：解析 ndmsg/属性，查找目标邻居，按状态与权限规则删除邻居项、发送通知并释放引用。
// 名称：neigh_delete
// 地址：0xc063253c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06325a8) */
/* WARNING: Removing unreachable block (ram,0xc06325b2) */
/* WARNING: Removing unreachable block (ram,0xc063261a) */
/* WARNING: Removing unreachable block (ram,0xc06325ba) */
/* WARNING: Removing unreachable block (ram,0xc06325bc) */
/* WARNING: Removing unreachable block (ram,0xc0632634) */
/* WARNING: Removing unreachable block (ram,0xc06325c6) */
/* WARNING: Removing unreachable block (ram,0xc06325de) */
/* WARNING: Removing unreachable block (ram,0xc06325e6) */
/* WARNING: Removing unreachable block (ram,0xc06325ea) */
/* WARNING: Removing unreachable block (ram,0xc06325f0) */
/* WARNING: Removing unreachable block (ram,0xc06325f4) */

undefined4 neigh_delete(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/neighbour.c",0x65a);
    dump_stack();
  }
  if ((*param_2 - 0x10U < 0xc) || (iVar1 = nla_find(param_2 + 7,*param_2 + -0x1c,1), iVar1 == 0)) {
    uVar2 = 0xffffffea;
  }
  else if ((param_2[5] == 0) || (iVar1 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]), iVar1 != 0))
  {
    uVar2 = 0xffffff9f;
  }
  else {
    uVar2 = 0xffffffed;
  }
  return uVar2;
}
