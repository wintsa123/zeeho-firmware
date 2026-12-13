// 功能：功能未能确认；可见对 list_lru_walk_one、dispose_list 的调用。
// 名称：prune_icache_sb
// 地址：0xc04a376c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prune_icache_sb(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 ***pppuStack_10;
  undefined4 ***pppuStack_c;

  pppuStack_10 = &pppuStack_10;
  pppuStack_c = &pppuStack_10;
  uVar1 = list_lru_walk_one(param_1 + 700,*(undefined4 *)(param_2 + 8),
                            *(undefined4 *)(param_2 + 0xc),0xc04a3101,&pppuStack_10,param_2 + 4);
  dispose_list(&pppuStack_10);
  return uVar1;
}
