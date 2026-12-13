// 功能：功能未能确认；可见对 ft_module_get_service 的调用。
// 名称：FT_TrueTypeGX_Validate
// 地址：0x1e9b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_TrueTypeGX_Validate(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0x23;
  }
  if (param_3 == 0) {
    return 6;
  }
  puVar1 = (undefined4 *)
           ft_module_get_service(*(undefined4 *)(param_1 + 0x60),"truetypegx-validate");
  if (puVar1 == (undefined4 *)0x0) {
    return 7;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e9e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)*puVar1)(param_1,param_2,param_3,param_4);
  return uVar2;
}
