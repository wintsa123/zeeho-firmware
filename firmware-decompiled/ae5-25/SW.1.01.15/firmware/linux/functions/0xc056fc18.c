// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：_DefaultAlloctorInit
// 地址：0xc056fc18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc056fcc2) */
/* WARNING: Removing unreachable block (ram,0xc056fcc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _DefaultAlloctorInit(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puStack_14;

  iVar1 = gckOS_Allocate(param_1,0x34,&puStack_14);
  if (-1 < iVar1) {
    gckOS_ZeroMemory(puStack_14,0x34);
    *puStack_14 = param_1;
    puStack_14[2] = &DAT_c08211a8;
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24082c0);
    if (iVar1 == 0) {
      iVar1 = -3;
    }
    else {
      puStack_14[0xb] = iVar1;
      iVar1 = 0;
      puStack_14[0xc] = 0xc056f7a9;
      puStack_14[9] = 0xc056fbe9;
      puStack_14[10] = 0xc056fbc9;
      puStack_14[3] = 0x1b;
      *param_2 = puStack_14;
    }
  }
  return iVar1;
}
