// 功能：功能未能确认；可见对 radix_tree_lookup、__alloc_pages_nodemask 的调用。
// 名称：__do_page_cache_readahead
// 地址：0xc046ac9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __do_page_cache_readahead(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint ***pppuVar8;
  uint ****ppppuVar9;
  uint uVar10;
  uint uVar11;
  uint ****ppppuVar12;
  uint ***pppuVar13;
  uint ****ppppuStack_48;
  uint ****ppppuStack_44;
  undefined1 auStack_40 [28];

  ppppuStack_48 = (uint ****)&ppppuStack_48;
  iVar3 = *(int *)(*param_1 + 0x30);
  iVar6 = *(int *)(*param_1 + 0x34);
  if (iVar3 == 0 && iVar6 == 0) {
    return 0;
  }
  uVar11 = iVar3 - 1U >> 0xc | (iVar6 + -1 + (uint)(iVar3 != 0)) * 0x100000;
  ppppuStack_44 = ppppuStack_48;
  if ((param_4 != 0) && (param_3 <= uVar11)) {
    uVar7 = param_1[0xd];
    iVar3 = 0;
    uVar10 = param_3;
    do {
      iVar6 = radix_tree_lookup(param_1 + 1,uVar10);
      if ((iVar6 == 0) || (iVar6 << 0x1e < 0)) {
        puVar4 = (uint *)__alloc_pages_nodemask(uVar7 | 0x1300,0,&DAT_c0834478);
        if (puVar4 == (uint *)0x0) goto LAB_c046ad46;
        puVar4[2] = uVar10;
        ppppuStack_48[1] = (uint ***)(puVar4 + 5);
        puVar4[5] = (uint)ppppuStack_48;
        puVar4[6] = (uint)&ppppuStack_48;
        if (uVar10 - param_3 == param_4 - param_5) {
          disableIRQinterrupts();
          *puVar4 = *puVar4 | 0x20000;
        }
        iVar3 = iVar3 + 1;
        ppppuStack_48 = (uint ****)(puVar4 + 5);
      }
      if (((param_3 - 1) + param_4 == uVar10) || (uVar10 = uVar10 + 1, uVar11 < uVar10))
      goto LAB_c046ad46;
    } while( true );
  }
LAB_c046ad48:
  iVar3 = 0;
LAB_c046ad4a:
  if (&ppppuStack_48 != (uint *****)ppppuStack_48) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc046adfe);
    (*pcVar1)();
  }
  return iVar3;
LAB_c046ad46:
  if (iVar3 != 0) {
    blk_start_plug(auStack_40);
    if (*(code **)(param_1[0xb] + 0x10) == (code *)0x0) {
      iVar6 = 0;
      do {
        ppppuVar9 = ppppuStack_44;
        ppppuVar12 = ppppuStack_44 + -5;
        pppuVar13 = *ppppuStack_44;
        pppuVar8 = ppppuStack_44[1];
        pppuVar13[1] = (uint **)pppuVar8;
        *pppuVar8 = (uint **)pppuVar13;
        *ppppuStack_44 = (uint ***)0x100;
        ppppuVar9[1] = (uint ***)0x200;
        iVar5 = add_to_page_cache_lru(ppppuVar12,param_1,ppppuVar9[-3],uVar7 | 0x1300);
        if (iVar5 == 0) {
          (**(code **)(param_1[0xb] + 4))(param_2,ppppuVar12);
        }
        if ((int)*ppppuVar9 << 0x1f < 0) {
          ppppuVar12 = (uint ****)((int)*ppppuVar9 - 1);
        }
        ppppuVar9 = ppppuVar12 + 4;
        HintPreloadData(ppppuVar9);
        do {
          ExclusiveAccess(ppppuVar9);
          pppuVar8 = *ppppuVar9;
          bVar2 = (bool)hasExclusiveAccess(ppppuVar9);
        } while (!bVar2);
        *ppppuVar9 = (uint ***)((int)pppuVar8 - 1U);
        if ((uint ***)((int)pppuVar8 - 1U) == (uint ***)0x0) {
          __put_page(ppppuVar12);
        }
        iVar6 = iVar6 + 1;
      } while (iVar3 != iVar6);
    }
    else {
      (**(code **)(param_1[0xb] + 0x10))(param_2,param_1,&ppppuStack_48,iVar3);
      put_pages_list(&ppppuStack_48);
    }
    blk_finish_plug(auStack_40);
    goto LAB_c046ad4a;
  }
  goto LAB_c046ad48;
}
