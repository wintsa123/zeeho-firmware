// 功能：功能未能确认；可见对 regcache_rbtree_lookup、__udivsi3 的调用。
// 名称：regcache_rbtree_read
// 地址：0xc058f4f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
regcache_rbtree_read(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined8 uVar7;

  uVar7 = regcache_rbtree_lookup();
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
  puVar1 = (undefined4 *)uVar7;
  if (puVar1 != (undefined4 *)0x0) {
    cVar6 = (uint)puVar1[2] <= uVar4;
    uVar2 = __udivsi3(uVar4 - puVar1[2],*(undefined4 *)(param_1 + 0xdc));
    uVar4 = uVar2 + 0x1f & (int)uVar2 >> 0x20;
    if (cVar6 == '\0') {
      uVar4 = uVar2;
    }
    iVar5 = (*(uint *)(puVar1[1] + ((int)uVar4 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f;
    if (iVar5 < 0) {
      uVar3 = regcache_get_val(param_1,*puVar1,uVar2,iVar5,param_4);
      *param_3 = uVar3;
      return 0;
    }
  }
  return 0xfffffffe;
}
