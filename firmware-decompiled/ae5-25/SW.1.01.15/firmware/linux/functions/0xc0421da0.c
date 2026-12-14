// 功能：归还资源结构体：根据标志把资源放回空闲链表或释放到 kmem_cache。
// 名称：free_resource
// 地址：0xc0421da0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_resource(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)(_DAT_c08424f8 + (param_1 + 0x40000000U >> 0xc) * 0x20);
  if (piVar2[5] << 0x1f < 0) {
    piVar2 = (int *)(piVar2[5] + -1);
  }
  if (piVar2[5] << 0x1f < 0) {
    piVar2 = (int *)(piVar2[5] + -1);
  }
  if (*piVar2 << 0x18 < 0) {
    kfree();
    return;
  }
  iVar1 = param_1;
  *(int *)(param_1 + 0x18) = _DAT_c08380f0;
  _DAT_c08380f0 = iVar1;
  return;
}
