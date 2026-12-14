// 功能：devinfo 序列起始定位：按 seq_pos 在 devinfo 链表及其条目中前进到指定索引，返回指向当前条目的游标，失败返回 NULL。
// 名称：devinfo_seq_start
// 地址：0xc059e3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
devinfo_seq_start(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,0xc0842494,param_4);
  puVar5 = DAT_c0822910;
  iVar6 = *param_2;
  iVar7 = param_2[1];
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = DAT_c0822910;
    while ((undefined4 **)puVar5 != &DAT_c0822910) {
      puVar1 = puVar5 + 2;
      puVar4 = (undefined4 *)*puVar1;
      puVar3[1] = puVar4;
      if (puVar4 != puVar1) {
        bVar2 = iVar7 == 0;
        iVar7 = iVar7 + -1 + (uint)(iVar6 != 0);
        if (iVar6 == 0 && bVar2) {
          return puVar3;
        }
        while( true ) {
          iVar6 = iVar6 + -1;
          puVar4 = (undefined4 *)*puVar4;
          puVar3[1] = puVar4;
          if (puVar4 == puVar1) break;
          bVar2 = iVar7 == 0;
          iVar7 = iVar7 + -1 + (uint)(iVar6 != 0);
          if (iVar6 == 0 && bVar2) {
            return puVar3;
          }
        }
      }
      puVar5 = (undefined4 *)*puVar5;
      *puVar3 = puVar5;
    }
    kfree();
  }
  return (undefined4 *)0x0;
}
