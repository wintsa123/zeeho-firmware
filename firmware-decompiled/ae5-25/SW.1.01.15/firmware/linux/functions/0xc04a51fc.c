// 功能：分配 vfsmount 结构：kmem_cache_alloc 取 mnt_cache 对象，ida_pre_get/ida_get_new_above 分配 mnt id，kstrdup_const 复制 devname，初始化 mnt_count、锁与 wait 等待队列，失败回滚释放。
// 名称：alloc_vfsmnt
// 地址：0xc04a51fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * alloc_vfsmnt(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(DAT_c08009ec,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    do {
      ida_pre_get(0xc0844870,0x24000c0);
      iVar2 = ida_get_new_above(0xc0844870,_DAT_c084488c,puVar1 + 0x25);
      if (iVar2 == 0) {
        _DAT_c084488c = puVar1[0x25] + 1;
      }
    } while (iVar2 == -0xb);
    if (iVar2 != 0) {
LAB_c04a52f8:
      kmem_cache_free(DAT_c08009ec,puVar1);
      return (undefined4 *)0x0;
    }
    if (param_1 != 0) {
      iVar2 = kstrdup_const(param_1,0x24000c0);
      puVar1[0x11] = iVar2;
      if (iVar2 == 0) {
        mnt_free_id(puVar1);
        goto LAB_c04a52f8;
      }
    }
    puVar1[0xd] = puVar1 + 0xd;
    puVar1[0xb] = puVar1 + 0xb;
    puVar1[0x12] = puVar1 + 0x12;
    puVar1[0x14] = puVar1 + 0x14;
    puVar1[0xe] = puVar1 + 0xd;
    puVar1[0xc] = puVar1 + 0xb;
    puVar1[0x16] = puVar1 + 0x16;
    puVar1[0x13] = puVar1 + 0x12;
    puVar1[0x18] = puVar1 + 0x18;
    puVar1[0x15] = puVar1 + 0x14;
    puVar1[0x1a] = puVar1 + 0x1a;
    puVar1[0x17] = puVar1 + 0x16;
    puVar1[0x19] = puVar1 + 0x18;
    puVar1[0x1b] = puVar1 + 0x1a;
    puVar1[0x21] = puVar1 + 0x21;
    puVar1[0x22] = puVar1 + 0x21;
    puVar1[9] = 1;
    puVar1[10] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x23] = 0;
    __init_waitqueue_head(puVar1 + 0x29,"&p->wait",&DAT_c08448ac);
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 0xc04a5e81;
  }
  return puVar1;
}
