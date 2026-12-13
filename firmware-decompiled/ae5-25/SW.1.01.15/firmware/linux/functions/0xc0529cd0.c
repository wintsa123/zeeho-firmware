// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：__blkg_prfill_u64
// 地址：0xc0529cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
__blkg_prfill_u64(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)*param_2 + 0x1d4);
  if ((iVar2 == 0) ||
     ((iVar1 = *(int *)(iVar2 + 0x2c), iVar1 == 0 && (iVar1 = *(int *)(iVar2 + 8), iVar1 == 0)))) {
    return 0;
  }
  seq_printf(param_1,"%s %llu\n",iVar1,iVar2,param_3,param_4);
  return CONCAT44(param_4,param_3);
}
