// 功能：功能未能确认；可见对 path_init、link_path_walk 的调用。
// 名称：path_parentat
// 地址：0xc049a44c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint path_parentat(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = path_init();
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar1 = link_path_walk(uVar1,param_1);
  if ((uVar1 == 0) && (uVar1 = complete_walk(param_1), uVar1 == 0)) {
    uVar2 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
  }
  terminate_walk(param_1);
  return uVar1;
}
