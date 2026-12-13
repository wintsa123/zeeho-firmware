// 功能：功能未能确认；可见对 pset_prop_get、pset_prop_find 的调用。
// 名称：fwnode_property_read_u64_array
// 地址：0xc0588838
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
fwnode_property_read_u64_array(int *param_1,undefined4 param_2,void *param_3,int param_4)

{
  undefined1 *__src;
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return &DAT_fffffffa;
  }
  if ((int *)0xfffff000 < param_1) {
    return &DAT_fffffffa;
  }
  if (*param_1 != 4) {
    return &DAT_fffffffa;
  }
  if (param_3 == (void *)0x0) {
    iVar2 = pset_prop_get(param_1 + -1);
    if (iVar2 != 0) goto LAB_c0588888;
  }
  else {
    __src = (undefined1 *)pset_prop_find(param_1 + -1,param_2,param_4 << 3);
    if (__src < (undefined1 *)0xfffff001) {
      mmiocpy(param_3,__src,param_4 << 3);
      return (undefined1 *)0x0;
    }
    if (__src != &DAT_ffffffea) goto LAB_c058887c;
  }
  piVar1 = (int *)param_1[1];
  if ((piVar1 != (int *)0x0) && (piVar1 < (int *)0xfffff001)) {
    if (*piVar1 != 4) {
      return &DAT_fffffffa;
    }
    if (param_3 != (void *)0x0) {
      __src = (undefined1 *)pset_prop_find(piVar1 + -1,param_2,param_4 << 3);
      if (__src < (undefined1 *)0xfffff001) {
        mmiocpy(param_3,__src,param_4 << 3);
        return (undefined1 *)0x0;
      }
      goto LAB_c058887c;
    }
    iVar2 = pset_prop_get(piVar1 + -1,param_2);
    if (iVar2 != 0) {
LAB_c0588888:
      return (undefined1 *)(*(uint *)(iVar2 + 4) >> 3);
    }
  }
  __src = &DAT_ffffffea;
LAB_c058887c:
  return __src;
}
