// 功能：按装填因子扩容 qdisc 类散列表：当元素数*4 超过桶数*3 时分配两倍大小新表，在 RTNL 锁保护下把旧表中所有类节点重新哈希搬移到新表，最后替换表指针/大小/掩码并释放旧表。
// 名称：qdisc_class_hash_grow
// 地址：0xc063e9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_grow(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar10;
  uint *puVar9;
  undefined4 uStack_28;

  iVar6 = param_2[1] * 2;
  if (((uint)(param_2[3] << 2) <= (uint)(param_2[1] * 3)) ||
     (uStack_28 = param_4, iVar1 = qdisc_class_hash_alloc(iVar6), iVar1 == 0)) {
    return;
  }
  puVar7 = (uint *)*param_2;
  iVar8 = param_2[1];
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
    dump_stack();
  }
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  if (iVar8 != 0) {
    puVar9 = puVar7;
    do {
      puVar10 = puVar9 + 1;
      uVar3 = *puVar9;
      while ((uVar3 != 0 && (puVar9 = (uint *)(uVar3 - 4), puVar9 != (uint *)0x0))) {
        uVar3 = puVar9[1];
        uVar4 = *puVar9 ^ *puVar9 >> 8;
        uVar4 = (uVar4 ^ uVar4 >> 4) & iVar6 - 1U;
        uVar5 = *(uint *)(iVar1 + uVar4 * 4);
        puVar9[1] = uVar5;
        if (uVar5 != 0) {
          *(uint **)(uVar5 + 4) = puVar9 + 1;
        }
        *(uint **)(iVar1 + uVar4 * 4) = puVar9 + 1;
        puVar9[2] = iVar1 + uVar4 * 4;
      }
      puVar9 = puVar10;
    } while (puVar10 != puVar7 + iVar8);
  }
  *param_2 = iVar1;
  param_2[1] = iVar6;
  param_2[2] = iVar6 - 1U;
  iVar6 = rtnl_is_locked();
  if (iVar6 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
    dump_stack();
  }
  __local_bh_enable_ip(0xc063ea42,0x200);
  qdisc_class_hash_free(puVar7,iVar8);
  return;
}
