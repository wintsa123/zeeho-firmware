// 功能：SLUB 快速释放路径：把对象放入 per-CPU freelist，数组已满时批量 flush 到 node partial 链表并销毁空 slab
// 名称：___cache_free
// 地址：0xc048b028
// 组件：Linux
// 反编译器：Ghidra 12.2

void ___cache_free(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  puVar4 = (uint *)*param_1;
  if (*puVar4 < puVar4[1]) goto code_r0xc048b040;
  pppuStack_20 = &pppuStack_20;
  uVar2 = puVar4[2];
  piVar3 = *(int **)(param_1[0x16] + 0x28);
  pppuStack_1c = pppuStack_20;
  if (piVar3 == (int *)0x0) {
LAB_c048b09c:
    free_block_constprop_0(param_1,puVar4 + 4,uVar2,&pppuStack_20);
  }
  else {
    uVar1 = piVar3[1] - *piVar3;
    if (uVar1 == 0) goto LAB_c048b09c;
    if ((int)uVar1 <= (int)uVar2) {
      uVar2 = uVar1;
    }
    mmiocpy(piVar3 + *piVar3 + 4,puVar4 + 4,uVar2 << 2);
    *piVar3 = *piVar3 + uVar2;
  }
  slabs_destroy(param_1,&pppuStack_20);
  uVar1 = *puVar4;
  *puVar4 = uVar1 - uVar2;
  memmove(puVar4 + 4,puVar4 + uVar2 + 4,(uVar1 - uVar2) * 4);
code_r0xc048b040:
  uVar2 = *puVar4;
  *puVar4 = uVar2 + 1;
  puVar4[uVar2 + 4] = param_2;
  return;
}
