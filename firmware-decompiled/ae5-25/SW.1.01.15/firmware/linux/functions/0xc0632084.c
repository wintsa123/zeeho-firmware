// 功能：处理 RTM_NEWNEIGH 请求：解析 ndmsg 与属性，查找目标设备与邻居；存在则调用 neigh_update 更新状态/lladdr，不存在则在允许时创建邻居，失败返回错误码。
// 名称：neigh_add
// 地址：0xc0632084
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0632116) */
/* WARNING: Removing unreachable block (ram,0xc0632124) */
/* WARNING: Removing unreachable block (ram,0xc0632130) */
/* WARNING: Removing unreachable block (ram,0xc0632134) */
/* WARNING: Removing unreachable block (ram,0xc0632208) */
/* WARNING: Removing unreachable block (ram,0xc0632228) */
/* WARNING: Removing unreachable block (ram,0xc063213a) */
/* WARNING: Removing unreachable block (ram,0xc063213e) */
/* WARNING: Removing unreachable block (ram,0xc06321e2) */
/* WARNING: Removing unreachable block (ram,0xc0632278) */
/* WARNING: Removing unreachable block (ram,0xc06321e6) */
/* WARNING: Removing unreachable block (ram,0xc063223a) */
/* WARNING: Removing unreachable block (ram,0xc06321f4) */
/* WARNING: Removing unreachable block (ram,0xc06321fa) */
/* WARNING: Removing unreachable block (ram,0xc0632200) */
/* WARNING: Removing unreachable block (ram,0xc0632150) */
/* WARNING: Removing unreachable block (ram,0xc063224a) */
/* WARNING: Removing unreachable block (ram,0xc0632252) */
/* WARNING: Removing unreachable block (ram,0xc063225a) */
/* WARNING: Removing unreachable block (ram,0xc063225e) */
/* WARNING: Removing unreachable block (ram,0xc0632264) */
/* WARNING: Removing unreachable block (ram,0xc063226e) */
/* WARNING: Removing unreachable block (ram,0xc0632154) */
/* WARNING: Removing unreachable block (ram,0xc0632162) */
/* WARNING: Removing unreachable block (ram,0xc0632166) */
/* WARNING: Removing unreachable block (ram,0xc06321d4) */
/* WARNING: Removing unreachable block (ram,0xc063216c) */
/* WARNING: Removing unreachable block (ram,0xc0632180) */
/* WARNING: Removing unreachable block (ram,0xc0632182) */
/* WARNING: Removing unreachable block (ram,0xc0632188) */
/* WARNING: Removing unreachable block (ram,0xc0632230) */
/* WARNING: Removing unreachable block (ram,0xc063218c) */
/* WARNING: Removing unreachable block (ram,0xc0632194) */
/* WARNING: Removing unreachable block (ram,0xc063219c) */
/* WARNING: Removing unreachable block (ram,0xc06321a0) */
/* WARNING: Removing unreachable block (ram,0xc06321a6) */
/* WARNING: Removing unreachable block (ram,0xc06321aa) */

int neigh_add(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined1 auStack_4c [4];
  int iStack_48;
  ushort *puStack_44;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/neighbour.c",0x695);
    dump_stack();
  }
  if (0x1b < *param_2) {
    iVar1 = nla_parse(auStack_4c,10,param_2 + 7,*param_2 - 0x1c,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iStack_48 != 0) {
      if (param_2[5] != 0) {
        iVar1 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
        if (iVar1 == 0) {
          return -0x13;
        }
        if ((puStack_44 != (ushort *)0x0) &&
           ((int)(*puStack_44 - 4) < (int)(uint)*(byte *)(iVar1 + 0x17f))) {
          return -0x16;
        }
      }
      return -0x61;
    }
  }
  return -0x16;
}
