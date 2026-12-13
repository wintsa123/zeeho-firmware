// 功能：功能未能确认；可见对 ft_mem_realloc 的调用。
// 名称：FUN_0002c348
// 地址：0x2c348
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c348(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int local_14;

  iVar4 = param_1[2];
  local_14 = 0;
  uVar1 = FUN_00050288(0x7fffffff,iVar4);
  if (param_2 <= uVar1) {
    iVar4 = param_2 * iVar4;
    uVar2 = ft_mem_realloc(*param_1,1,param_1[6],iVar4,param_1[7],&local_14);
    param_1[7] = uVar2;
    if (local_14 == 0) {
      param_1[3] = param_2;
      param_1[6] = iVar4;
      if ((uint)param_1[5] <= param_2) {
        return 1;
      }
      piVar3 = (int *)param_1[1];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
      param_1[5] = param_2;
      return 0;
    }
  }
  piVar3 = (int *)param_1[1];
  if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
    return 0;
  }
  *piVar3 = 0x40;
  return 0;
}
