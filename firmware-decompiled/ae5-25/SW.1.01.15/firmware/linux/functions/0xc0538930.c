// 功能：分配并初始化 flex_array 容器：按元素大小计算每页可容纳数量、校验元素总数上限，分配结构体并在小对象模式下初始化内联 parts 区。
// 名称：flex_array_alloc
// 地址：0xc0538930
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * flex_array_alloc(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iStack_28;
  int iStack_24;

  if (param_1 == 0) {
    iVar2 = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    if (param_2 != 0) {
      return (int *)0x0;
    }
  }
  else {
    iVar2 = __udivsi3(0x1000,param_1);
    reciprocal_value(&iStack_28,iVar2);
    if ((uint)(iVar2 * 0x3fb) < param_2) {
      return (int *)0x0;
    }
  }
  if ((int)(param_3 << 0x1f) < 0) {
    piVar1 = (int *)__kmalloc(0x1000,param_3 | 0x8000);
  }
  else {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424c4);
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = iVar2;
  piVar1[3] = iStack_28;
  piVar1[4] = iStack_24;
  if ((param_1 * param_2 < 0xfed) && (-1 < (int)(param_3 << 0x10))) {
    mmioset(piVar1 + 5,0x6c,0xfec);
  }
  return piVar1;
}
