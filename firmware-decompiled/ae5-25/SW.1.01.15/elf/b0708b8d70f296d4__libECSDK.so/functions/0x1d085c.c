// 功能：实现 lh_insert：设置、写入或发送数据；调用 __aeabi_uidiv、CRYPTO_realloc、memset、__aeabi_uidivmod、CRYPTO_malloc，使用字符串 "lhash.c"，并访问全局量 LAB_001d08d8，根据条件分支处理。
// 名称：lh_insert
// 地址：0x1d085c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * lh_insert(_LHASH *lh,void *data)

{
  uint uVar1;
  LHASH_NODE **ppLVar2;
  ulong uVar3;
  void *pvVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  ulong uVar5;
  uint uVar6;
  lhash_node_st *plVar7;
  LHASH_NODE *pLVar8;
  ulong uVar9;
  int iVar10;
  lhash_node_st *plVar11;
  uint uVar12;
  lhash_node_st **pplVar13;
  LHASH_COMP_FN_TYPE pLVar14;
  uint uVar15;

  uVar6 = lh->num_nodes;
  lh->error = 0;
  uVar1 = __aeabi_uidiv(lh->num_items << 8,uVar6);
  if (lh->up_load <= uVar1) {
    uVar12 = lh->p;
    uVar1 = lh->pmax;
    uVar15 = lh->num_alloc_nodes;
    ppLVar2 = lh->b;
    if (uVar12 + 1 < uVar1) {
      lh->p = uVar12 + 1;
    }
    else {
      ppLVar2 = CRYPTO_realloc(ppLVar2,uVar15 << 3,"lhash.c",0x14d);
      if (ppLVar2 == (LHASH_NODE **)0x0) {
        lh->error = lh->error + 1;
        return (void *)0x0;
      }
      lh->b = ppLVar2;
      memset(ppLVar2 + uVar15,0,uVar15 << 2);
      lh->num_alloc_nodes = uVar15 * 2;
      lh->pmax = uVar15;
      lh->p = 0;
      lh->num_expand_reallocs = lh->num_expand_reallocs + 1;
      uVar6 = lh->num_nodes;
      ppLVar2 = lh->b;
    }
    iVar10 = uVar1 + uVar12;
    lh->num_nodes = uVar6 + 1;
    pplVar13 = ppLVar2 + uVar12;
    lh->num_expands = lh->num_expands + 1;
    ppLVar2[iVar10] = (LHASH_NODE *)0x0;
    plVar7 = ppLVar2[uVar12];
    while (plVar7 != (lhash_node_st *)0x0) {
      while( true ) {
        plVar11 = plVar7->next;
        __aeabi_uidivmod(plVar7->hash,uVar15);
        if (uVar12 == extraout_r1) break;
        *pplVar13 = plVar11;
        plVar7->next = ppLVar2[iVar10];
        ppLVar2[iVar10] = plVar7;
        plVar7 = *pplVar13;
        if (plVar7 == (lhash_node_st *)0x0) goto LAB_001d08d8;
      }
      pplVar13 = &plVar7->next;
      plVar7 = plVar11;
    }
  }
LAB_001d08d8:
  uVar3 = (*lh->hash)(data);
  lh->num_hash_calls = lh->num_hash_calls + 1;
  __aeabi_uidivmod(uVar3,lh->pmax);
  uVar1 = extraout_r1_00;
  if (extraout_r1_00 < lh->p) {
    __aeabi_uidivmod(uVar3,lh->num_alloc_nodes);
    uVar1 = extraout_r1_01;
  }
  pLVar14 = lh->comp;
  pLVar8 = lh->b[uVar1];
  pplVar13 = lh->b + uVar1;
  do {
    if (pLVar8 == (LHASH_NODE *)0x0) {
LAB_001d0924:
      plVar7 = CRYPTO_malloc(0xc,"lhash.c",0xd2);
      if (plVar7 == (lhash_node_st *)0x0) {
        lh->error = lh->error + 1;
        return (void *)0x0;
      }
      uVar9 = lh->num_insert;
      uVar5 = lh->num_items;
      plVar7->data = data;
      plVar7->hash = uVar3;
      plVar7->next = (lhash_node_st *)0x0;
      *pplVar13 = plVar7;
      lh->num_insert = uVar9 + 1;
      lh->num_items = uVar5 + 1;
      return (void *)0x0;
    }
    uVar5 = pLVar8->hash;
    lh->num_hash_comps = lh->num_hash_comps + 1;
    if (uVar3 == uVar5) {
      pvVar4 = pLVar8->data;
      lh->num_comp_calls = lh->num_comp_calls + 1;
      iVar10 = (*pLVar14)(pvVar4,data);
      if (iVar10 == 0) {
        plVar7 = *pplVar13;
        if (plVar7 != (lhash_node_st *)0x0) {
          uVar3 = lh->num_replace;
          pvVar4 = plVar7->data;
          plVar7->data = data;
          lh->num_replace = uVar3 + 1;
          return pvVar4;
        }
        goto LAB_001d0924;
      }
    }
    pplVar13 = &pLVar8->next;
    pLVar8 = pLVar8->next;
  } while( true );
}
