// 功能：统计页被访问的引用次数：构造 page_referenced_arg 与 rmap_walk_control，以 page_referenced_one 为回调遍历所有映射，返回 referenced 计数，供页回收活跃度判定。
// 名称：page_referenced
// 地址：0xc0482570
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_referenced(uint *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_38 = 0;
  iStack_3c = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  if (((*param_1 & 0x4000) == 0) && (-1 < (int)(param_1[5] << 0x1f))) {
    iStack_3c = param_1[3] + 1;
  }
  else {
    iStack_3c = __page_mapcount(param_1);
  }
  *param_4 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  uStack_28 = 0xc0481825;
  uStack_20 = 0xc048247d;
  iStack_30 = param_3;
  piStack_2c = &iStack_3c;
  iVar1 = page_mapped(param_1);
  if ((iVar1 == 0) || (iVar1 = page_rmapping(param_1), iVar1 == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    if (-1 < (int)(puVar3[1] << 0x1f)) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar3 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar3 = param_1;
      }
      disableIRQinterrupts();
      uVar2 = *puVar3;
      *puVar3 = uVar2 | 1;
      if ((int)(uVar2 << 0x1f) < 0) {
        return 1;
      }
      if (param_3 == 0) {
        rmap_walk(param_1,&piStack_2c);
        *param_4 = uStack_34;
      }
      else {
        uStack_1c = 0xc04814f9;
        rmap_walk(param_1,&piStack_2c);
        *param_4 = uStack_34;
      }
      unlock_page(param_1);
      return uStack_38;
    }
  }
  if (param_3 == 0) {
    rmap_walk(param_1,&piStack_2c);
    *param_4 = uStack_34;
  }
  else {
    uStack_1c = 0xc04814f9;
    rmap_walk(param_1,&piStack_2c);
    *param_4 = uStack_34;
  }
  return uStack_38;
}
