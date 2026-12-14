// 功能：按块设备查找超级块：遍历全局链表匹配 s_bdev，down_read 后检查 SB_ACTIVE 与 dying 状态，成功返回持引用超级块，失败重试
// 名称：get_super.part.0
// 地址：0xc049434c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * get_super_part_0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  while( true ) {
    puVar2 = DAT_c0819818;
    if ((undefined4 **)DAT_c0819818 == &DAT_c0819818) {
      return (undefined4 *)0x0;
    }
    while ((puVar2[0x1f] == 0 || (puVar2[0x1b] != param_1))) {
      puVar2 = (undefined4 *)*puVar2;
      if ((undefined4 **)puVar2 == &DAT_c0819818) {
        return (undefined4 *)0x0;
      }
    }
    puVar2[0x14] = puVar2[0x14] + 1;
    down_read(puVar2 + 0x11);
    if ((puVar2[0x10] != 0) && ((int)(puVar2[0xd] << 2) < 0)) break;
    up_read(puVar2 + 0x11);
    iVar1 = puVar2[0x14];
    puVar2[0x14] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      __put_super_part_0(puVar2);
    }
  }
  return puVar2;
}
