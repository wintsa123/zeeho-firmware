// 功能：回收未使用的密钥：遍历 key_serial_tree 中非活动/未引用节点，执行类型 destroy 回调、归还 key_user 配额并释放描述名与 key 结构。
// 名称：key_gc_unused_keys.constprop.0
// 地址：0xc04ff210
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_gc_unused_keys_constprop_0(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  if ((int **)DAT_c081a7e0 != &DAT_c081a7e0) {
    do {
      piVar3 = DAT_c081a7e0;
      piVar6 = DAT_c081a7e0 + -2;
      iVar2 = DAT_c081a7e0[0xe];
      iVar4 = *DAT_c081a7e0;
      piVar5 = (int *)DAT_c081a7e0[1];
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      *piVar3 = 0x100;
      piVar3[1] = 0x200;
      if (((short)iVar2 == 1) && (*(code **)(piVar3[0x10] + 0x28) != (code *)0x0)) {
        (**(code **)(piVar3[0x10] + 0x28))(piVar6);
      }
      if (piVar3[0xf] << 0x1d < 0) {
        *(int *)(piVar3[6] + 0x28) = *(int *)(piVar3[6] + 0x28) + -1;
        *(uint *)(piVar3[6] + 0x2c) = *(int *)(piVar3[6] + 0x2c) - (uint)*(ushort *)(piVar3 + 0xd);
      }
      piVar5 = (int *)(piVar3[6] + 0x1c);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      if ((short)iVar2 != 0) {
        piVar5 = (int *)(piVar3[6] + 0x20);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + -1;
      }
      key_user_put(piVar3[6]);
      kfree(piVar3[0x11]);
      kmem_cache_free(_DAT_c0845db8,piVar6);
    } while ((int **)DAT_c081a7e0 != &DAT_c081a7e0);
  }
  return;
}
