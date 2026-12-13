// 功能：功能未能确认；可见对 __kmalloc、__vmalloc 的调用。
// 名称：groups_alloc
// 地址：0xc0432434
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void groups_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = (param_1 + 2) * 4;
  puVar1 = (undefined4 *)__kmalloc(iVar2,0x25012c0,param_3,param_4,param_4);
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)__vmalloc(iVar2,0x25000c2,_DAT_c0836218 | 0x200),
     puVar1 == (undefined4 *)0x0)) {
    return;
  }
  puVar1[1] = param_1;
  *puVar1 = 1;
  return;
}
