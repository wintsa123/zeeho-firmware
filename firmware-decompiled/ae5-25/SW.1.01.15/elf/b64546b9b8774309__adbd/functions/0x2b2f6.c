// 功能：功能未能确认；函数体调用了 FUN_00040112、FUN_0004090a。
// 名称：FUN_0002b2f6
// 地址：0x2b2f6
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002b2f6(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint local_c;

  if ((DAT_000e4c74 == 0) || (iVar1 = FUN_00040112(DAT_000e4c74), iVar1 <= (int)*param_1)) {
    local_c = FUN_0004090a(param_1[2]);
  }
  else {
    puVar2 = (undefined4 *)FUN_00040136(DAT_000e4c74,*param_1);
    local_c = (*(code *)*puVar2)(param_1[2]);
  }
  return local_c ^ *param_1;
}
