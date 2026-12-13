// 功能：功能未能确认；调用 FUN_ram_02e6eca4、FUN_ram_02e6cea4。
// 名称：FUN_ram_02e6a6c0
// 地址：0x2e6a6c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6a6c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == -1) {
    return 0;
  }
  iVar1 = FUN_ram_02e6eca4(param_1,param_2,*param_3);
  if (iVar1 < 0) {
    *param_3 = 0;
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    return *puVar2;
  }
  *param_3 = iVar1;
  return 0;
}
