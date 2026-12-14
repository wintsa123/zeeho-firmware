// 功能：向页缓存 radix tree 插入页：调用 __radix_tree_create 建节点，处理已有 shadow entry（释放并统计 shadow 计数），失败返回 -EEXIST/错误。
// 名称：page_cache_tree_insert
// 地址：0xc0461510
// 组件：Linux
// 反编译器：Ghidra 12.2

int page_cache_tree_insert(int param_1,uint param_2,uint *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iStack_20;
  uint *apuStack_1c [2];

  iVar2 = __radix_tree_create(param_1 + 4,*(undefined4 *)(param_2 + 8),0,&iStack_20,apuStack_1c);
  if (iVar2 == 0) {
    uVar3 = *apuStack_1c[0];
    if (uVar3 != 0) {
      if (-1 < (int)(uVar3 << 0x1e)) {
        return -0x11;
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar3;
      }
      if (iStack_20 != 0) {
        *(int *)(iStack_20 + 4) = *(int *)(iStack_20 + 4) + -0x80;
      }
    }
    if ((param_2 & 3) == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0461584);
      (*pcVar1)();
    }
    *apuStack_1c[0] = param_2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    if ((iStack_20 != 0) &&
       (*(int *)(iStack_20 + 4) = *(int *)(iStack_20 + 4) + 1,
       iStack_20 + 0x10 != *(int *)(iStack_20 + 0x10))) {
      list_lru_del(0xc08424f4);
    }
  }
  return iVar2;
}
